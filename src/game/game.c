#include "game.h"
#include <raylib.h>
#include <stdio.h>
#include <stdlib.h>

void dw_cubeMan(CubeMan* cm)
{
    DrawCube(cm->pos, cm->dim.x, cm->dim.y, cm->dim.z, cm->clr);
};

Level init_lvl()
{
    Level lvl;
    lvl.count = 2;
    lvl.ents  = malloc(sizeof(Entity) * lvl.count);

    lvl.ents[0] = load_ent("/home/j/d/dev/projects/c-game/models/Ed.glb");
    lvl.ents[0].pos.y = -2.0f;
    lvl.ents[1] = load_ent("/home/j/d/dev/projects/c-game/models/Elaine.glb");
    lvl.ents[1].pos.x = 2.0f;
    return lvl;
}

void drawing_loop(Level lvl)
{
    for (int i = 0; i < lvl.count; i++)
        dw_ent(lvl.ents[i]);
}

void game_loop(Level lvl, Camera3D camera)
{
    BeginDrawing();
    ClearBackground(GRAY);

    BeginMode3D(camera);

    drawing_loop(lvl);
    DrawGrid(20, 1.0f); // optional, very helpful

    EndMode3D();

    DrawText("Congrats! You created your first window!",
             190,
             200,
             20,
             LIGHTGRAY);

    EndDrawing();
}

void clean_up(Level lvl)
{
    printf("Freeing cubemen");
    free(lvl.ents);
}
