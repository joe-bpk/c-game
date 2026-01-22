
#ifndef GAME_H_
#define GAME_H_

#include "raylib.h"

#define Vec3 Vector3

typedef struct {
    Vec3  pos;
    Vec3  dim;
    Color clr;
} CubeMan;

typedef struct {
    Model model;
    Vec3  pos;
    float scale;
    Color tint;
} Entity;

Entity load_ent(char* model_path);
void   dw_ent(Entity ent);

typedef struct {
    Entity* ents;
    int      count;
} Level;

Level init_lvl();

void game_loop(Level lvl, Camera3D camera);

void clean_up(Level lvl);

#endif // GAME_H_
