#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424c9e90_0 s_140030be0_0
#define s_1424c9e20_32 s_14003aff0_32

struct s_1424c9e20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c9e20_0) == 32, "");

struct s_1424c9e20_0;
struct s_140030be0_0;

int8_t sub_1424c9e20(struct s_1424c9e20_0 *a1, void *a2, void *a3);
void sub_1424c9e90(struct s_1424c9e90_0 *a1);

#ifdef __cplusplus
}
#endif
