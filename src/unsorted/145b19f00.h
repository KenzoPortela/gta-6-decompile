#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b19f00_0 s_141208150_0
#define s_145b19f60_0 s_141208150_0
#define s_1451d2260_0 s_140006410_0

struct s_145b19f00_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[4];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b19f00_1) == 232, "");

struct s_140006410_0;
struct s_141208150_0;
struct s_145b19f00_1;
struct s_141208150_0;

void sub_145b19f00(struct s_145b19f00_0 *a1, struct s_145b19f00_1 *a2, struct s_1451d2260_0 *a3, uint32_t a4);
int32_t sub_145b19f60(struct s_145b19f60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
