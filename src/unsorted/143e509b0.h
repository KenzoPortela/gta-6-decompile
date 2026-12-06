#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e509f0_1 s_143e508f0_0

struct s_143e50a60_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50a60_0) == 356, "");
struct s_143e50aa0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[63];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50aa0_0) == 201, "");

struct s_143e508f0_0;
struct s_143e50a60_0;
struct s_143e50aa0_0;

struct s_143e50a60_0 *sub_143e509b0(void);
void sub_143e509e0(uint64_t a1, struct s_143e50a60_0 *a2);
void sub_143e509f0(uint64_t a1, struct s_143e509f0_1 *a2);
struct s_143e50a60_0 *sub_143e50a60(struct s_143e50a60_0 *a1);
void sub_143e50aa0(struct s_143e50aa0_0 *a1);

#ifdef __cplusplus
}
#endif
