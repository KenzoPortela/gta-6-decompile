#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428fc980_32 s_1428de8c0_1
#define s_1428fcad0_0 s_140d159c0_34

struct s_1428fca30_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428fca30_0) == 112, "");
struct s_1428fcab0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[22];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428fcab0_0) == 66, "");

struct s_1428fca30_0;
struct s_1428fcab0_0;
struct s_140d159c0_34;

void sub_1428fc960(void);
void sub_1428fc980(void);
void sub_1428fca30(struct s_1428fca30_0 *a1);
int32_t sub_1428fcab0(struct s_1428fcab0_0 *a1);
void sub_1428fcad0(struct s_1428fcad0_0 *a1);

#ifdef __cplusplus
}
#endif
