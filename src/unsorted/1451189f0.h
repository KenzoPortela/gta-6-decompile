#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145118a30_0 s_1451189f0_0
#define s_145118b00_32 s_140001550_32

struct s_1451189f0_0 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451189f0_0) == 12, "");
struct s_145118b00_33 {
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145118b00_33) == 2056, "");

struct s_142157654_3;
struct s_1451189f0_0;
struct s_1451189f0_0;

void sub_1451189f0(struct s_1451189f0_0 *a1, struct s_142157654_3 *a2);
int32_t sub_145118a20(uint8_t a1);
void sub_145118a30(struct s_145118a30_0 *a1, struct s_142157654_3 *a2, uint64_t a3);
void *sub_145118b00(uint64_t a1);

#ifdef __cplusplus
}
#endif
