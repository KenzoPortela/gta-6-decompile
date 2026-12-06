#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143653240_34 s_14014bcc0_33
#define s_143653130_16 s_140001440_32
#define s_143653130_33 s_14203c3e0_34
#define s_143653130_34 s_1401b6170_1
#define s_143653240_32 s_140001440_32
#define s_143653240_33 s_1403c7ca0_33
#define s_143653240_35 s_1401b6170_1
#define s_1436533a0_32 s_1404a96f0_33
#define s_1436533a0_35 s_140295220_33
#define s_1436533a0_38 s_14055c090_35
#define s_1436533a0_42 s_140003c30_33
#define s_1436536e0_0 s_143653690_0
#define s_1436536e0_32 s_140001440_32
#define s_1436536e0_33 s_1403c7ca0_33
#define s_1436536e0_34 s_1401b6170_1

struct s_143653130_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143653130_32) == 28272, "");
struct s_1436533a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436533a0_33) == 40, "");
struct s_1436533a0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436533a0_34) == 48, "");
struct s_1436533a0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436533a0_36) == 40, "");
struct s_1436533a0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436533a0_37) == 48, "");
struct s_1436533a0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436533a0_39) == 40, "");
struct s_1436533a0_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436533a0_40) == 48, "");
struct s_1436533a0_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436533a0_41) == 184, "");
struct s_143653600_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143653600_0) == 40, "");
struct s_143653690_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143653690_0) == 58, "");
#define s_1436531f0_16 class_14647de40
#define s_143653640_0 class_14647de40

struct class_14647de40;
struct s_140001440_32;
#define s_1436531f0_16 class_14647de40
struct class_14647de40;
struct s_143653600_0;
#define s_143653640_0 class_14647de40
struct class_14647de40;
struct s_143653690_0;
struct s_143653690_0;

int32_t sub_143653600(struct s_143653600_0 *a1);
uint64_t sub_143653640(struct s_143653640_0 *a1);
int8_t sub_143653690(struct s_143653690_0 *a1);
void sub_1436536e0(struct s_1436536e0_0 *a1);

#ifdef __cplusplus
}
#endif
