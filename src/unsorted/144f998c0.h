#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f998c0_1 s_1400016d0_33
#define s_144f998c0_33 s_1400016d0_33
#define s_144f998c0_34 s_1400016d0_33
#define s_144f99c60_32 s_1400016d0_33
#define s_144f99c60_33 s_1400016d0_33
#define s_144f99de0_33 s_1400016d0_33
#define s_144f99de0_34 s_1400016d0_33
#define s_144f99f30_32 s_1400016d0_33
#define s_144f998c0_32 s_140ea24e0_32
#define s_144f99bc0_33 s_140003730_35
#define s_144f99bc0_34 s_140001440_34
#define s_144f99da0_32 s_140014c60_34
#define s_144f99dc0_32 s_1400095e0_35
#define s_144f99de0_32 s_140007210_32
#define s_144f9a020_32 s_1401b6250_0
#define s_144f9a020_33 s_1400856c0_33
#define s_144f9a020_34 s_1400095a0_32
#define s_144f9a020_35 s_1400cb1a0_38
#define s_144f9a020_36 s_140068c00_35
#define s_1450a7200_0 s_14153c040_0

struct s_144f998c0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f998c0_35) == 168, "");
struct s_144f998c0_36 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f998c0_36) == 376, "");
struct s_144f998c0_37 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f998c0_37) == 1112, "");
struct s_144f998c0_38 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f998c0_38) == 1088, "");
struct s_144f99bc0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f99bc0_32) == 144, "");

struct s_1400016d0_33;
struct s_14153c040_0;

void sub_144f998c0(struct s_1450a7200_0 *a1, struct s_144f998c0_1 *a2, uint32_t a3);
void sub_144f99bc0(struct s_1450a7200_0 *a1, uint32_t a2);
void sub_144f99c60(struct s_1450a7200_0 *a1, uint32_t a2);
void *sub_144f99da0(uint32_t a1);
void *sub_144f99dc0(uint32_t a1);
void sub_144f99de0(struct s_1450a7200_0 *a1, uint32_t a2, void *a3, uint32_t a4);
void sub_144f99f30(struct s_1450a7200_0 *a1, uint32_t a2);
void sub_144f9a020(struct s_1450a7200_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
