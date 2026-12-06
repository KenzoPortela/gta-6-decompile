#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458139b0_33 s_141f66140_34
#define s_1458139e0_32 s_14001b020_1

struct s_1458139b0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458139b0_32) == 1096, "");
#define s_1458139b0_0 class_146535860

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_1458139b0_0 class_146535860
struct class_146535860;

int32_t sub_1458139b0(struct s_1458139b0_0 *a1);
int32_t sub_1458139e0(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
