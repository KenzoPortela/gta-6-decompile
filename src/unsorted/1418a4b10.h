#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418a4b10_36 s_140096f50_41
#define s_1418a4ba0_32 s_140014250_35

struct s_1418a4b10_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4b10_32) == 12, "");
struct s_1418a4b10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4b10_33) == 24, "");
struct s_1418a4b10_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4b10_34) == 48, "");
struct s_1418a4b10_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4b10_35) == 64, "");

void sub_1418a4b10(void *a1);
void sub_1418a4ba0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
