#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e0640_32 s_1400016d0_33
#define s_1416e0640_0 s_1400b3550_1
#define s_1416e0640_34 s_1410164f0_37

struct s_1416e0640_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0640_33) == 1096, "");

struct s_1400b3550_1;

void sub_1416e0640(struct s_1416e0640_0 *a1, uint32_t a2);
void sub_1416e0720(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
