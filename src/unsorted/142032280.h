#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142032280_32 s_1406a8870_46

struct s_142032280_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[128];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142032280_1) == 153, "");
#define s_142032280_0 class_14646f650

#define s_142032280_0 class_14646f650
struct class_14646f650;
struct s_142032280_1;

void sub_142032280(struct s_142032280_0 *a1, struct s_142032280_1 *a2);

#ifdef __cplusplus
}
#endif
