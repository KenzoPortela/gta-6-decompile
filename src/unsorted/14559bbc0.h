#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559bbc0_33 s_1450efe80_35
#define s_14559bbc0_34 s_1450efe80_36
#define s_14559bbc0_35 s_140096f50_160
#define s_14559bbc0_36 s_14002dec0_36

struct s_14559bbc0_32 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559bbc0_32) == 64, "");
#define s_14559bbc0_0 class_146535930

#define s_14559bbc0_0 class_146535930
struct class_146535930;

uint64_t sub_14559bbc0(struct s_14559bbc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
