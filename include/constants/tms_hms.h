#ifndef GUARD_CONSTANTS_TMS_HMS_H
#define GUARD_CONSTANTS_TMS_HMS_H

// The Facility: TMs 01-50 (shop, badge 1) and 51-100 (shop, badge 3)
#define FOREACH_TM(F) \
    F(HONE_CLAWS) \
    F(DRAGON_CLAW) \
    F(PSYSHOCK) \
    F(CALM_MIND) \
    F(BULK_UP) \
    F(VENOSHOCK) \
    F(SUNNY_DAY) \
    F(TAUNT) \
    F(LIGHT_SCREEN) \
    F(PROTECT) \
    F(SMART_STRIKE) \
    F(RAIN_DANCE) \
    F(SMACK_DOWN) \
    F(DAZZLING_GLEAM) \
    F(LEAF_BLADE) \
    F(SHADOW_BALL) \
    F(BRICK_BREAK) \
    F(REFLECT) \
    F(SLUDGE_BOMB) \
    F(AERIAL_ACE) \
    F(FACADE) \
    F(FLAME_CHARGE) \
    F(REST) \
    F(FIRE_PUNCH) \
    F(THUNDER_PUNCH) \
    F(ICE_PUNCH) \
    F(ENERGY_BALL) \
    F(IRON_DEFENSE) \
    F(EARTH_POWER) \
    F(SHADOW_CLAW) \
    F(PAYBACK) \
    F(ROCK_POLISH) \
    F(THUNDER_WAVE) \
    F(GYRO_BALL) \
    F(BULLDOZE) \
    F(FROST_BREATH) \
    F(ROCK_SLIDE) \
    F(X_SCISSOR) \
    F(DRAGON_TAIL) \
    F(POISON_JAB) \
    F(GRASS_KNOT) \
    F(SLEEP_TALK) \
    F(FLASH_CANNON) \
    F(IRON_HEAD) \
    F(LIQUIDATION) \
    F(POWER_GEM) \
    F(AIR_SLASH) \
    F(GIGA_DRAIN) \
    F(DARK_PULSE) \
    F(BUG_BUZZ) \
    F(THROAT_CHOP) \
    F(TOXIC) \
    F(SCALD) \
    F(ICE_BEAM) \
    F(BLIZZARD) \
    F(SOLAR_BEAM) \
    F(THUNDERBOLT) \
    F(THUNDER) \
    F(EARTHQUAKE) \
    F(SLUDGE_WAVE) \
    F(FLAMETHROWER) \
    F(RECOVER) \
    F(TOXIC_SPIKES) \
    F(FIRE_BLAST) \
    F(AURORA_VEIL) \
    F(OVERHEAT) \
    F(ALLY_SWITCH) \
    F(FOCUS_BLAST) \
    F(STEALTH_ROCK) \
    F(FLIP_TURN) \
    F(QUASH) \
    F(EXPLOSION) \
    F(ROOST) \
    F(STONE_EDGE) \
    F(VOLT_SWITCH) \
    F(SWORDS_DANCE) \
    F(PSYCH_UP) \
    F(U_TURN) \
    F(SUBSTITUTE) \
    F(TRICK_ROOM) \
    F(CLOSE_COMBAT) \
    F(PLAY_ROUGH) \
    F(MOONBLAST) \
    F(NASTY_PLOT) \
    F(BATON_PASS) \
    F(QUIVER_DANCE) \
    F(DEFOG) \
    F(KNOCK_OFF) \
    F(ICE_SPINNER) \
    F(ACROBATICS) \
    F(BRAVE_BIRD) \
    F(PSYCHIC) \
    F(DRAGON_DANCE) \
    F(DRACO_METEOR) \
    F(WILL_O_WISP) \
    F(ENCORE) \
    F(SPIKES) \
    F(RAPID_SPIN) \
    F(PARTING_SHOT) \
    F(DRAIN_PUNCH)

#define FOREACH_HM(F) \
    F(CUT) \
    F(FLY) \
    F(SURF) \
    F(STRENGTH) \
    F(FLASH) \
    F(ROCK_SMASH) \
    F(WATERFALL) \
    F(DIVE)

#define FOREACH_TMHM(F) \
    FOREACH_TM(F) \
    FOREACH_HM(F)

#endif
