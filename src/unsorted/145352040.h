#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145352040_0 s_1419dc6c0_32
#define s_145352040_32 s_140001440_32
#define s_145352040_33 s_1405e5ed0_32
#define s_1453520d0_33 s_140003730_35
#define s_1453520d0_34 s_140003730_35
#define s_1453520d0_35 s_140003730_35
#define s_1453520d0_36 s_140001440_34
#define s_1453520d0_37 s_140003340_34
#define s_1453520d0_38 s_140001440_34
#define s_1453520d0_39 s_140003340_34
#define s_1453520d0_40 s_140001440_34
#define s_1453520d0_41 s_140003340_34
#define s_1453520d0_42 s_140003c30_33

struct s_1453520d0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[152];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[32];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453520d0_32) == 344, "");

struct s_1419dc6c0_32;

void sub_145352040(struct s_145352040_0 *a1);
void sub_1453520d0(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
