#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447d920_32 s_14000bb80_34
#define s_14447d920_33 s_140036d30_32
#define s_14447d920_35 s_1402e61b0_35

struct s_14447d920_34 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[20];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447d920_34) == 352, "");

int32_t sub_14447d920(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
