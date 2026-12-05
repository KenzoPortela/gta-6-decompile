#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144130fb0_0 s_144130f30_0
#define s_144130ff0_0 s_140001440_32
#define s_144130ff0_32 s_140086070_32
#define s_144130ff0_34 s_14000bb80_34
#define s_144130ff0_36 s_140001440_32

struct s_144130f30_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144130f30_0) == 116, "");
struct s_144130ff0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144130ff0_33) == 80, "");
struct s_144130ff0_35 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144130ff0_35) == 2288, "");

struct class_1462e68f0;
struct s_144130f30_0;
struct s_144130f30_0;
struct s_140001440_32;

int8_t sub_144130f30(struct s_144130f30_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void sub_144130fb0(struct s_144130fb0_0 *a1, uint32_t a2);
int32_t sub_144130ff0(struct s_144130ff0_0 *a1);
void sub_1441310f0(struct class_1462e68f0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
