#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144604b60_0 s_140268300_33
#define s_14143f0c0_0 s_1400beae0_2

struct s_144604ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144604ac0_0) == 28, "");

struct class_14659e650;
struct s_1400beae0_2;
struct s_144604ac0_0;
struct s_140268300_33;

extern uint64_t g_146d54958;
extern uint64_t g_146d54a38;

void sub_144604ab0(uint64_t a1);
void sub_144604ac0(struct s_144604ac0_0 *a1);
struct class_14659e650 *sub_144604b00(void);
struct s_144604b60_0 *sub_144604b10(void);
void sub_144604b40(uint64_t a1, struct s_144604b60_0 *a2);
void sub_144604b50(uint64_t a1, void *a2);
struct s_144604b60_0 *sub_144604b60(struct s_144604b60_0 *a1);
struct class_14659e650 *sub_144604b80(void);
struct s_14143f0c0_0 *sub_144604b90(void);
void sub_144604bc0(uint64_t a1, struct s_14143f0c0_0 *a2);
void sub_144604bd0(uint64_t a1, struct s_144604ac0_0 *a2);

#ifdef __cplusplus
}
#endif
