#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495bc30_0 s_140095400_0
#define s_14495bc30_35 s_140096f50_41

struct s_14495bc30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495bc30_32) == 24, "");
struct s_14495bc30_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495bc30_33) == 48, "");
struct s_14495bc30_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495bc30_34) == 64, "");

struct s_140095400_0;

uint64_t sub_14495bc10(void *a1);
void sub_14495bc30(struct s_14495bc30_0 *a1);

#ifdef __cplusplus
}
#endif
