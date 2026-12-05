#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430bdd00_32 s_140014c20_0
#define s_1430bdd00_33 s_1400019e0_34
#define s_1430bdf30_32 s_140014c20_0
#define s_1430bdf50_33 s_140003fc0_36
#define s_1430bdf50_34 s_140002320_36
#define s_1430bdf50_35 s_140057810_32
#define s_1450caf90_0 s_1400016d0_33

struct s_1430bdd00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430bdd00_1) == 16, "");
struct s_1430bdf30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430bdf30_1) == 16, "");
#define s_1430bdf50_32 class_146628a10

struct class_1463c9590;
struct s_1430bdd00_1;
struct s_1430bdf30_1;
struct s_1400016d0_33;

extern const uint8_t g_1463c9590[];
extern uint8_t g_14a955034;

void *sub_1430bdf30(void *a1, struct s_1430bdf30_1 *a2);

#ifdef __cplusplus
}
#endif
