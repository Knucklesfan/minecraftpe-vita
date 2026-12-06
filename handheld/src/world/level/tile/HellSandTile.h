#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__HellSandTile_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__HellSandTile_H__

//package net.minecraft.world.level.tile;

#include "Tile.h"
#include "../material/Material.h"
#include "../LightLayer.h"
#include "../../../util/Random.h"

class HellSandTile: public Tile
{
	typedef Tile super;
public:
    HellSandTile(int id, int tex)
	:	super(id, tex, Material::sand)
	{
        friction = 0.98f;
        speedmodifier = 0.5f;
    }
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__HellSandTile_H__*/
