#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14506ff30_1 s_140967980_1

struct s_14506ff30_0 {
    uint8_t _pad_0x0[500];
    uint64_t f0x1f4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14506ff30_0) == 508, "");

struct s_14506ff30_0;
struct s_140967980_1;

int8_t sub_14506ff30(struct s_14506ff30_0 *a1, struct s_14506ff30_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
