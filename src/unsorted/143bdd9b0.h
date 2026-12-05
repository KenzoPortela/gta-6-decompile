#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bddc10_0 s_143bdd9f0_32
#define s_143bde340_32 s_143bdd9f0_32
#define s_143bdd9f0_33 s_140007b80_0
#define s_143bde340_34 s_140007b80_0

struct s_143bdd9f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdd9f0_32) == 48, "");
#define s_143bde340_33 class_1461ecdb0

struct s_143bdd9f0_32;

extern uint8_t g_14929ff30[];
extern uint32_t g_1492a7f4c;
extern uint64_t g_1492a7f50;
extern uint64_t g_149c3e1a8;

uint64_t sub_143bdd9b0(uint32_t a1);
void sub_143bdd9f0(uint32_t a1);
void sub_143bddc10(struct s_143bddc10_0 *a1);
void sub_143bddca0(uint32_t a1);
void sub_143bde340(void);

#ifdef __cplusplus
}
#endif
