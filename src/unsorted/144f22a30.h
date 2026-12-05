#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f22d70_3 s_14042a110_0
#define s_144f22d70_2 s_141f8c1b0_0
#define s_144f22a30_32 s_1403eb560_50
#define s_144f22cb0_32 s_140007210_32
#define s_144f22d40_32 s_140007210_32
#define s_144f22d70_32 s_140003ab0_36
#define s_144f233b0_32 s_1404fea20_32
#define s_144f23810_0 s_140088f00_0
#define s_141f8c1b0_0 s_140123730_33
#define s_14042a110_0 s_140123730_33

struct s_144f23810_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f23810_1) == 112, "");
#define s_144f233b0_0 class_1465f9ee0
#define s_144f237a0_0 class_1465f9ee0
#define s_144f23910_0 class_1465f9ee0

struct class_1465f9120;
struct class_1465f9ee0;
struct s_140123730_33;
struct s_140123730_33;
#define s_144f233b0_0 class_1465f9ee0
struct class_1465f9ee0;
#define s_144f237a0_0 class_1465f9ee0
struct class_1465f9ee0;
struct s_140088f00_0;
struct s_144f23810_1;
#define s_144f23910_0 class_1465f9ee0
struct class_1465f9ee0;

void *class_1465f9120__vf9(struct class_1465f9120 *self, uint32_t a2, uint64_t a3, void *a4);
void *sub_144f22cb0(uint32_t a1);
uint64_t sub_144f22cd0(uint32_t a1);
uint64_t class_1465f9ee0__vf9(struct class_1465f9ee0 *self, uint32_t a2, uint64_t a3, void *a4);
void *sub_144f22d40(uint32_t a1);
void *sub_144f22d70(uint32_t a1, uint8_t a2, struct s_144f22d70_2 *a3, struct s_144f22d70_3 *a4);
int32_t sub_144f23020(int32_t a1);
void *sub_144f233b0(struct s_144f233b0_0 *a1, uint32_t a2, uint8_t a3, void *a4);
uint64_t sub_144f23770(struct s_144f237a0_0 *a1, uint64_t a2);
uint64_t sub_144f237a0(struct s_144f237a0_0 *a1, uint64_t a2);
int8_t sub_144f23810(struct s_144f23810_0 *a1, struct s_144f23810_1 *a2);
uint64_t sub_144f23910(struct s_144f23910_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
