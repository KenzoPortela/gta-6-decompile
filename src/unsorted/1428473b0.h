#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428473e0_1 s_14001b020_1
#define s_142847570_0 s_140040120_33

struct s_1428473e0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428473e0_0) == 12, "");

struct s_1428473e0_0;
struct s_14001b020_1;
struct s_140040120_33;

void sub_1428473b0(void *a1, uint64_t a2, uint32_t a3);
void sub_1428473e0(struct s_1428473e0_0 *a1, struct s_1428473e0_1 *a2);
void sub_142847560(void *a1, uint64_t a2, uint32_t a3);
void sub_142847570(struct s_142847570_0 *a1, uint64_t a2, uint32_t a3);
void sub_1428475e0(void *a1, uint64_t a2, uint32_t a3);
void sub_142847610(void *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
