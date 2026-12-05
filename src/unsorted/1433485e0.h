#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433485e0_0 s_1415b81c0_32
#define s_143348720_32 s_140019090_34
#define s_143348720_33 s_14000e2a0_37
#define s_143348720_34 s_140001550_33
#define s_143348720_35 s_140014c20_0

struct s_143348720_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143348720_0) == 56, "");

struct s_1415b81c0_32;
struct s_143348720_0;

int32_t sub_1433485e0(struct s_1433485e0_0 *a1);
void sub_143348720(struct s_143348720_0 *a1);

#ifdef __cplusplus
}
#endif
