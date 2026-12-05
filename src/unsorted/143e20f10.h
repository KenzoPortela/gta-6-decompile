#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e20f60_0 s_14095df10_0
#define s_143e214b0_0 s_140fcfca0_0

struct s_143e21400_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e21400_0) == 120, "");
struct s_143e21400_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e21400_32) == 96, "");

struct s_14095df10_0;
struct s_143e21400_0;
struct s_140fcfca0_0;

uint64_t sub_143e20f10(void *a1, uint64_t a2);
void sub_143e20f60(struct s_143e20f60_0 *a1);
void sub_143e21400(struct s_143e21400_0 *a1);
void sub_143e214b0(struct s_143e214b0_0 *a1);
void sub_143e21550(void *a1, uint32_t a2);
void sub_143e21590(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
