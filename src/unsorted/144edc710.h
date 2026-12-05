#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144edc710_1 s_14002fc40_0
#define s_144edc710_34 s_1415bdfd0_34
#define s_144edc710_32 s_140030e90_1
#define s_144edc710_33 s_140003340_34
#define s_140066b50_0 s_14004d4a0_0

struct s_144edc710_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edc710_0) == 102, "");

struct s_14004d4a0_0;
struct s_144edc710_0;
struct s_14002fc40_0;

uint64_t sub_144edc710(struct s_144edc710_0 *a1, struct s_144edc710_1 *a2);
void sub_144edcae0(void *a1, float a2);
uint64_t sub_144edcaf0(void *a1);
void *sub_144edcb00(void *a1);
void *sub_144edcb10(void *a1);
void *sub_144edcb20(void *a1);
int32_t sub_144edcb30(struct s_140066b50_0 *a1);

#ifdef __cplusplus
}
#endif
