#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141985a70_0 s_141089da0_0
#define s_141985990_1 s_140001550_33
#define s_141985b20_0 s_1400fb5b0_0
#define s_141985b20_16 s_140070be0_0
#define s_141985b20_32 s_140070be0_0

struct s_141985990_0 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[63];
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985990_0) == 138, "");
struct s_141985a10_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985a10_0) == 124, "");
struct s_141985a10_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985a10_32) == 16, "");

struct s_141985990_0;
struct s_140001550_33;
struct s_141985a10_0;
struct s_141089da0_0;
struct s_1400fb5b0_0;

void sub_141985980(void *a1, struct s_141985990_1 *a2);
void sub_141985990(struct s_141985990_0 *a1, struct s_141985990_1 *a2);
void sub_141985a10(struct s_141985a10_0 *a1, uint32_t a2);
struct s_141985a70_0 *sub_141985a70(struct s_141985a70_0 *a1, uint64_t a2);
void sub_141985b20(struct s_141985b20_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
