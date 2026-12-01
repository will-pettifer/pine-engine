//
// Created by will-pettifer on 02/04/2026.
//

#include "nodes/GameManager.h"

#include "Orbiter.h"
#include "PlayerController.h"
#include "Scene.h"
#include "Skybox.h"
#include "../components/PointLight.h"
#include "SpinningCube.h"
#include "../components/MeshComponent.h"
#include "components/DirectionalLight.h"

#include <iostream>

void GameManager::OnEnterTree() {
  shared_ptr<PlayerController> player = make_shared<PlayerController>();
  AddChild(player);
  player->position = glm::vec3(-10.5, -1.5, -2);
  shared_ptr<Camera> camera = make_shared<Camera>();
  player->AddChild(camera);
  camera->rotation *=
      glm::angleAxis(glm::radians(-10.0f), glm::vec3(0.0f, 1.0f, 0.0f));
  Scene::camera = camera;

  shared_ptr<Skybox> skybox = make_shared<Skybox>();
  AddChild(skybox);
  skybox->scale = glm::vec3(80);
  skybox->AddChild(make_shared<MeshComponent>("daybox", "ps1_unlit"));
  skybox->target = player;

  shared_ptr<DirectionalLight> dLight =
      make_shared<DirectionalLight>(glm::vec3(1, 0.85, 0.4), 0.9f);
  AddChild(dLight);
  dLight->rotation *=
      glm::angleAxis(glm::radians(45.0f), glm::vec3(-0.5f, 1.0f, 0.0f));

  shared_ptr<MeshComponent> platform = make_shared<MeshComponent>("platform");
  AddChild(platform);
  platform->position = glm::vec3(0, -5, 0);
  platform->scale = glm::vec3(0.3);

  shared_ptr<MeshComponent> bush1 = make_shared<MeshComponent>("Bush");
  AddChild(bush1);
  bush1->position = glm::vec3(3, -4.8, 4);
  bush1->scale = glm::vec3(2);
  shared_ptr<MeshComponent> bush2 = make_shared<MeshComponent>("Bush");
  AddChild(bush2);
  bush2->position = glm::vec3(-3, -4.8, 6);
  bush2->scale = glm::vec3(2);
  shared_ptr<MeshComponent> bush3 = make_shared<MeshComponent>("Bush");
  AddChild(bush3);
  bush3->position = glm::vec3(20, -0.4, -10);
  bush3->scale = glm::vec3(2);

  shared_ptr<MeshComponent> anem = make_shared<MeshComponent>("Anemone");
  AddChild(anem);
  anem->position = glm::vec3(-4, -4.4, -5);
  anem->scale = glm::vec3(2);

  shared_ptr<MeshComponent> cliff = make_shared<MeshComponent>("Cliff");
  AddChild(cliff);
  cliff->position = glm::vec3(24, -10, 5);
  cliff->rotation *=
      glm::angleAxis(glm::radians(-90.0f), glm::vec3(0.0f, 1.0f, 0.0f));
  cliff->scale = glm::vec3(2);
  shared_ptr<MeshComponent> cliff1 = make_shared<MeshComponent>("Cliff");
  AddChild(cliff1);
  cliff1->position = glm::vec3(23, -12, -10);
  cliff1->rotation *=
      glm::angleAxis(glm::radians(-90.0f), glm::vec3(0.0f, 1.0f, 0.0f));
  cliff1->scale = glm::vec3(3);

  shared_ptr<Orbiter> orbiter = make_shared<Orbiter>(-3, 7, 2);
  AddChild(orbiter);
  orbiter->AddChild(make_shared<PointLight>(glm::vec3(1, 0, 0), 1.5, 10));
  orbiter->AddChild(make_shared<MeshComponent>("glowing_orb", "ps1_unlit"));

  shared_ptr<Orbiter> orbiter1 = make_shared<Orbiter>(0, 7, 2);
  AddChild(orbiter1);
  orbiter1->AddChild(make_shared<PointLight>(glm::vec3(0, 0, 1), 1.5, 10));
  orbiter1->AddChild(make_shared<MeshComponent>("glowing_orb", "ps1_unlit"));

  shared_ptr<Orbiter> orbiter2 = make_shared<Orbiter>(-1, 7, 2);
  AddChild(orbiter2);
  orbiter2->AddChild(make_shared<PointLight>(glm::vec3(0, 1, 0), 1.5, 10));
  orbiter2->AddChild(make_shared<MeshComponent>("glowing_orb", "ps1_unlit"));
}
