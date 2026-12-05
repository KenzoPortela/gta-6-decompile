#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588b7a0_0 s_14003eee0_32

struct s_14588b770_0 {
    uint8_t _pad_0x0[4060];
    uint32_t f0xfdc_32;
    uint8_t _pad_0xfe0[27];
    uint8_t f0xffb_8;
    uint8_t _pad_0xffc[1];
    uint8_t f0xffd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588b770_0) == 4094, "");

struct s_14588b770_0;
struct s_14003eee0_32;

void sub_14588b770(struct s_14588b770_0 *a1, uint32_t a2, uint32_t a3);
void sub_14588b7a0(struct s_14588b7a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
