#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1aec0_1 s_1420cb240_1
#define s_144f1af00_1 s_1420cb240_1
#define s_144f1afc0_1 s_1420cb240_1
#define s_144f1b000_1 s_1420cb240_1
#define s_144f1b0a0_1 s_1420cb240_1
#define s_144f1b190_1 s_1420cb240_1
#define s_144f1b230_1 s_140007b80_0
#define s_144f1b300_1 s_140007b80_0

struct s_144f1aa50_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1aa50_0) == 192, "");
struct s_144f1aec0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1aec0_0) == 48, "");
#define s_144f1aa50_2 class_1465e61e0
#define s_144f1af00_0 class_1465e61e0
#define s_144f1af00_32 class_1465e68c0

struct class_1465e61e0;
struct class_1465e69a0;
struct class_1465e7310;
struct class_1465e7510;
struct class_1465e75f0;
struct class_1465e76e0;
struct class_1465ea5a0;
struct class_1465ea650;
struct s_144f1aa50_0;
#define s_144f1aa50_2 class_1465e61e0
struct class_1465e61e0;
struct s_144f1aec0_0;
struct s_1420cb240_1;
#define s_144f1af00_0 class_1465e61e0
struct class_1465e61e0;
struct s_1420cb240_1;
struct s_1420cb240_1;
struct s_1420cb240_1;
struct s_1420cb240_1;
struct s_1420cb240_1;
struct s_140007b80_0;
struct s_140007b80_0;

uint64_t sub_144f1aa50(struct s_144f1aa50_0 *a1, uint32_t a2, struct s_144f1aa50_2 *a3);
uint64_t sub_144f1aec0(struct s_144f1aec0_0 *a1, struct s_144f1aec0_1 *a2);
uint64_t sub_144f1af00(struct s_144f1af00_0 *a1, struct s_144f1af00_1 *a2);
uint64_t class_1465e76e0__vf2(struct class_1465e76e0 *self, void *a2);
uint64_t class_1465e7510__vf2(struct class_1465e7510 *self, struct s_144f1afc0_1 *a2);
uint64_t class_1465e61e0__vf2(struct class_1465e61e0 *self, struct s_144f1b000_1 *a2);
uint64_t class_1465ea650__vf2(struct class_1465ea650 *self, struct s_144f1b0a0_1 *a2);
uint64_t class_1465e69a0__vf2(struct class_1465e69a0 *self, struct s_144f1b190_1 *a2);
void class_1465ea5a0__vf2(struct class_1465ea5a0 *self, struct s_144f1b230_1 *a2);
uint64_t class_1465e7310__vf2(struct class_1465e7310 *self, struct s_144f1b300_1 *a2);

#ifdef __cplusplus
}
#endif
