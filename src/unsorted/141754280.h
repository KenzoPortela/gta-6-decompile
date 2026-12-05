#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141754280_0 s_140231120_60

struct s_1417542d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417542d0_0) == 32, "");

struct s_140231120_60;
struct s_1417542d0_0;

int32_t sub_141754280(struct s_141754280_0 *a1);
int32_t sub_1417542d0(struct s_1417542d0_0 *a1);

#ifdef __cplusplus
}
#endif
