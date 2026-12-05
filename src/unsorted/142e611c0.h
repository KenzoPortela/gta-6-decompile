#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e611d0_33 s_140073030_34
#define s_142e61220_32 s_140057970_32

struct s_142e611d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e611d0_32) == 24, "");
struct s_142e61220_0 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e61220_0) == 130, "");

struct s_142e61220_0;

void sub_142e611c0(struct s_142e61220_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);
void sub_142e611d0(struct s_142e61220_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4);
void *sub_142e61220(struct s_142e61220_0 *a1, uint32_t a2);
void sub_142e612f0(void *a1, uint16_t a2, uint64_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
