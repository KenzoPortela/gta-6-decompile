#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14281f990_1 s_140198c50_33

struct s_14281f990_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281f990_0) == 40, "");
struct s_14281f990_32 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    uint16_t f0x2b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281f990_32) == 690, "");

struct s_14281f990_0;
struct s_140198c50_33;

void sub_14281f990(struct s_14281f990_0 *a1, struct s_14281f990_1 *a2);

#ifdef __cplusplus
}
#endif
