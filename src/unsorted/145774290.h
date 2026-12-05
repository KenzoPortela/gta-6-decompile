#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457744e0_0 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457744e0_0) == 504, "");
#define s_1457743e0_0 class_1461b5c70

struct class_1461a8ef0;
struct class_1461b5c70;
struct s_1415b9610_0;
struct s_1457744e0_0;

extern const uint8_t g_1461a8ef0[];

int32_t sub_145774390(struct s_1415b9610_0 *a1, uint64_t a2);
void sub_1457743e0(struct class_1461b5c70 *a1);
void sub_145774470(void *a1, uint32_t a2, uint32_t a3);
void sub_1457744e0(struct s_1457744e0_0 *a1, struct class_1461a8ef0 *a2);

#ifdef __cplusplus
}
#endif
