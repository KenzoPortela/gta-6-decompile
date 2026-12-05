#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145355c60_1 s_140005a50_0
#define s_145355c60_2 s_140005a50_0

struct s_145355c60_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145355c60_32) == 512, "");

struct s_140005a50_0;
struct s_140005a50_0;

int32_t sub_145355c60(void *a1, struct s_145355c60_1 *a2, struct s_145355c60_2 *a3, uint64_t a4, uint32_t a5);
void sub_145356610(uint64_t a1);
void sub_145356620(uint64_t a1);

#ifdef __cplusplus
}
#endif
