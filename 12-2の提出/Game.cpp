#include "Game.h"
#include"Enemy.h"

#include<iostream>
#include<memory>

void Game::pointer()
{
	std::cout << "\n===== 通常のポインタ =====\n";

	Enemy nemey1("スラリン");
	Enemy nemey2("サイモン");
	Enemy nemey3("キースドラゴン");

	Enemy* target = &nemey1;

	target->Draw();


	target = &nemey2;
	target->Draw();
	target->Damage(50);

	target = &nemey3;
	target->Draw();
	target->Damage(80);
	target->Damage(50);
}

void Game::Unique()
{
	std::cout << "\n===== unique_ptr =====\n";

	std::unique_ptr<Enemy>enemy1 = std::make_unique<Enemy>("ゴブリン");
	enemy1->Draw();
	std::unique_ptr<Enemy> enemy2 = std::move(enemy1);

	std::cout << "所有権を移動させました。\n";
	if (enemy1 == nullptr)
	{
		std::cout << "enemy1は空っぽです\n";
	}
	//enemy1->Draw();
	enemy2->Draw();
	enemy2->Damage(70);


}
void Game::Shated()
{
	std::cout << "\n===== Shated_ptr =====\n";
	std::shared_ptr<Enemy> enemy1 = std::make_shared<Enemy>("オーク");
	std::cout << "所有者数" << enemy1.use_count() << std::endl;

	//所有権を共有する
	std::shared_ptr<Enemy>enemy2 = enemy1;
	std::cout << "所有者数" << enemy2.use_count() << std::endl;

	enemy1->Damage(20);
	enemy2->Draw();
	//Enemy2を削除
	enemy2.reset();

	std::cout << "所有者数" << enemy1.use_count() << std::endl;
}
 void Game::Damage()
{
  
  std::cout << "\n===Damage_ptr====\n";
 
  std::shared_ptr<Enemy>Enemy3 = std::make_shared<Enemy>("ゴブリン");

  std::shared_ptr<Enemy> enemy3 = std::make_shared<Enemy>("オーク");

  Enemy3->Draw();

  enemy3->Damage(80);
  enemy3->Damage(50);
  enemy3 -> Draw();
  enemy3.reset();
  std::cout << "所有者数" << enemy3.use_count() << std::endl;



}

void Game::Run()
{
	pointer();
	Unique();
	Shated();
}
















