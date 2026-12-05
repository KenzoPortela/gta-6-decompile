#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a74860_0 s_140674770_0
#define s_142a74a20_32 s_1403904a0_38

struct s_142a74a20_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a74a20_0) == 88, "");

struct s_140674770_0;
struct s_142a74a20_0;

uint64_t sub_142a74860(struct s_142a74860_0 *a1, void *a2);
int8_t sub_142a74890(void *a1, void *a2);
uint64_t sub_142a74a20(struct s_142a74a20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
