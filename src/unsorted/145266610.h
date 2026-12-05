#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145266610_34 s_140050480_34
#define s_145266610_36 s_140050480_34
#define s_145266610_32 s_143910450_398
#define s_145266610_33 s_140096f50_48
#define s_145266610_35 s_140096f50_48

struct s_145266610_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[860];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145266610_0) == 916, "");

struct s_145266610_0;

void sub_145266610(struct s_145266610_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
