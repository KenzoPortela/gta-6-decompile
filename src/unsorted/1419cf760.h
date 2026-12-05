#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cf770_35 s_1401154a0_33
#define s_1419cf770_32 s_140001550_32
#define s_1419cf770_33 s_1401154a0_34
#define s_140115800_0 s_1400f2190_33

struct s_1419cf770_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cf770_34) == 4704, "");

struct s_1400f2190_33;

int32_t sub_1419cf760(struct s_140115800_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
int32_t sub_1419cf770(struct s_140115800_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
