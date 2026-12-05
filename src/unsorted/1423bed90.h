#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423bef80_0 s_1423bed90_0
#define s_1423bf060_0 s_1423bed90_0
#define s_1423bf300_0 s_1423bed90_0
#define s_1423bf300_32 s_1400b1370_33

struct s_1423bed90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[328];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
    uint8_t f0x180_8;
    uint8_t _pad_0x181[23];
    uint8_t f0x198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bed90_0) == 409, "");
struct s_1423bed90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bed90_32) == 56, "");
struct s_1423bf300_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[264];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
    uint8_t f0x180_8;
    uint8_t _pad_0x181[23];
    uint8_t f0x198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bf300_1) == 409, "");
#define s_1423bf2f0_0 class_14638fa10

struct s_1423bed90_0;
struct s_1423bed90_0;
struct s_1423bed90_0;
#define s_1423bf2f0_0 class_14638fa10
struct class_14638fa10;
struct s_1423bed90_0;
struct s_1423bf300_1;

void sub_1423bed90(struct s_1423bed90_0 *a1, void *a2, uint32_t a3);
void sub_1423bef80(struct s_1423bef80_0 *a1);
int32_t sub_1423bf060(struct s_1423bf060_0 *a1);
void sub_1423bf080(void *a1);
int8_t sub_1423bf2e0(uint32_t a1, uint64_t a2);
void sub_1423bf2f0(struct s_1423bf2f0_0 *a1);
int8_t sub_1423bf300(struct s_1423bf300_0 *a1, struct s_1423bf300_1 *a2);

#ifdef __cplusplus
}
#endif
