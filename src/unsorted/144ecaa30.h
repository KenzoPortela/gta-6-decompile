#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecac00_0 s_144ecab60_0
#define s_144ecac00_16 s_144ecab70_0
#define s_144ecac00_32 s_1401aded0_32

struct s_144ecab60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[684];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecab60_0) == 696, "");
struct s_144ecab70_0 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[71];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecab70_0) == 164, "");
#define s_144ecaa30_0 class_1462e68f0

struct class_1463f99d0;
#define s_144ecaa30_0 class_1462e68f0
struct class_1462e68f0;
struct s_144ecab60_0;
struct s_144ecab70_0;
struct s_144ecab60_0;

int8_t sub_144ecaa30(struct s_144ecaa30_0 *a1);
int32_t sub_144ecaab0(void *a1, void *a2);
void *class_1463f99d0__vf71(struct class_1463f99d0 *self, void *a2);
void sub_144ecab60(struct s_144ecab60_0 *a1, void *a2);
void sub_144ecab70(struct s_144ecab70_0 *a1, struct s_144ecac00_0 *a2, void *a3);
void sub_144ecac00(struct s_144ecac00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
