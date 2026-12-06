#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df9850_3 s_1406b19e0_16
#define s_143df95a0_33 s_140014250_35
#define s_143df9630_33 s_140014250_35
#define s_143df96c0_32 s_140daed80_33
#define s_143df97e0_0 s_140095400_0
#define s_143df97e0_32 s_14000b810_32
#define s_143df99a0_0 s_140070be0_0
#define s_141b9f9c0_2 s_1406b19e0_16

struct s_143df95a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df95a0_0) == 16, "");
struct s_143df95a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df95a0_32) == 16, "");
struct s_143df9630_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9630_0) == 16, "");
struct s_143df9630_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9630_32) == 24, "");
struct s_143df9750_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9750_32) == 32, "");
struct s_143df9850_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9850_0) == 80, "");

struct s_1406b19e0_16;
struct s_143df95a0_0;
struct s_143df9630_0;
struct s_140095400_0;
struct s_143df9850_0;
struct s_1406b19e0_16;
struct s_140070be0_0;

uint64_t sub_143df95a0(struct s_143df95a0_0 *a1);
uint64_t sub_143df9630(struct s_143df9630_0 *a1);
uint64_t sub_143df96c0(void *a1);
uint64_t sub_143df9750(void *a1);
uint64_t sub_143df97e0(struct s_143df97e0_0 *a1);
uint64_t sub_143df9850(struct s_143df9850_0 *a1, void *a2, uint64_t a3, struct s_143df9850_3 *a4);
void sub_143df99a0(struct s_143df99a0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4);
uint64_t sub_143df99c0(void *a1, void *a2, struct s_141b9f9c0_2 *a3);

#ifdef __cplusplus
}
#endif
