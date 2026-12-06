#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142428fc0_0 s_14018e5b0_0
#define s_142428ff0_1 s_1407e8440_32
#define s_142428ff0_33 s_140be6a90_32
#define s_142429040_16 s_141f71b00_33
#define s_142429040_32 s_140001550_32
#define s_142429060_32 s_140001440_32
#define s_142429060_33 s_14002b5a0_0
#define s_1424290a0_32 s_140001440_34
#define s_142429140_0 s_140001550_33
#define s_142429140_32 s_14000b5b0_33

struct s_142428f30_32 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[4];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142428f30_32) == 672, "");
struct s_142428ff0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142428ff0_32) == 20, "");
struct s_142429060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142429060_0) == 16, "");
struct s_1424290a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424290a0_0) == 12, "");

struct class_1461dc670;
struct s_14018e5b0_0;
struct s_1407e8440_32;
struct s_141f71b00_33;
struct s_142429060_0;
struct s_1424290a0_0;
struct s_140001550_33;

void *sub_142428fc0(struct s_142428fc0_0 *a1, uint32_t a2);
uint64_t sub_142428ff0(void *a1, struct s_142428ff0_1 *a2);
struct s_142429040_16 *sub_142429040(void);
void sub_142429060(struct s_142429060_0 *a1);
void sub_1424290a0(struct s_1424290a0_0 *a1);
int8_t sub_142429120(void *a1);
int32_t sub_142429140(struct s_142429140_0 *a1);

#ifdef __cplusplus
}
#endif
