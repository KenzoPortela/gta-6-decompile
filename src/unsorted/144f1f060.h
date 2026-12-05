#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1f3f0_32 s_14003bdc0_0
#define s_144f1f360_0 s_14016cf40_0
#define s_144f1f3f0_0 s_14016cf40_0
#define s_144f1f060_32 s_14494a020_33
#define s_144f1f4b0_1 s_144f1f060_32
#define s_144f1f4b0_0 s_1406fd100_32
#define s_14016cf40_0 s_140015390_0

struct s_144f1f060_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[8];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[104];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[82];
    uint8_t f0x206_8;
    uint8_t f0x207_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1f060_0) == 520, "");

struct class_146636ac0;
struct s_140015390_0;
struct s_140015390_0;
struct s_1406fd100_32;
struct s_14494a020_33;

void sub_144f1f060(struct class_146636ac0 *a1);
int8_t sub_144f1f350(struct s_144f1f360_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144f1f360(struct s_144f1f360_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144f1f3f0(struct s_144f1f3f0_0 *a1, uint32_t a2, uint64_t a3, void *a4);
void sub_144f1f4b0(struct s_144f1f4b0_0 *a1, struct s_144f1f4b0_1 *a2);

#ifdef __cplusplus
}
#endif
