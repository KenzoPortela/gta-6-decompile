#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdedd0_32 s_1400e24b0_32
#define s_141bdf000_35 s_1400e24b0_32
#define s_141bdedd0_0 s_14036ec40_0
#define s_141bdedd0_2 s_1400535c0_34
#define s_141bdf000_34 s_14001de10_33

struct s_141bdf000_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdf000_33) == 15160, "");
#define s_141bdf000_32 class_146696f80
#define s_141bdf000_1 class_1466998a0

struct class_146698410;
struct class_1466998a0;

void sub_141bdedd0(struct class_146698410 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4, uint8_t a5);
void sub_141bdf000(void *a1, struct class_1466998a0 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
