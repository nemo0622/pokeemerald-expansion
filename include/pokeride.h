#ifndef GUARD_POKERIDE_H
#define GUARD_POKERIDE_H

#if !OW_POKEMON_OBJECT_EVENTS
#error "OW_POKEMON_OBJECT_EVENTS needs to be TRUE in order for PokeRide to work."
#endif

void PokeRide_Init();
void SavePokeRideData(struct PokeRide *pokeRide);
void LoadPokeRideData(struct PokeRide *pokeRide);
void ClearPokeRideData(void);

void GetOnOffPokeRide();
bool8 PokeRide_ProcessInput();
bool8 PokeRide_IsActiveObject(u8 objectEventId);
void PokeRide_ResetSprites();

void PokeRide_OnObjectEventMovement(u8 objectEventId);

void PokeRide_OnWarp();

u8 PokeRide_GetMonSpriteId(struct ObjectEvent* objectEvent);

bool8 PokeRide_IsValidRideSpecies(u16 species);

bool8 PokeRide_IsRideActive();

void MovePlayerOnPokeRide(u8 direction, u16 newKeys, u16 heldKeys);

#endif //GUARD_POKERIDE_H
