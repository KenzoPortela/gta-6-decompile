#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a5a30_32 s_141a62b90_41
#define s_1458a5ae0_0 s_141a64500_41

struct s_1458a5b10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a5b10_0) == 32, "");
#define s_1458a59e0_32 class_146628a10
#define s_1458a5aa0_0 class_146721db0

struct class_146721db0;
struct s_141a64500_41;
struct s_1458a5b10_0;

extern const uint8_t g_146721db0[];

void sub_1458a5aa0(struct class_146721db0 *a1);
void sub_1458a5ae0(struct s_1458a5ae0_0 *a1);
void sub_1458a5b10(struct s_1458a5b10_0 *a1);

#ifdef __cplusplus
}
#endif
