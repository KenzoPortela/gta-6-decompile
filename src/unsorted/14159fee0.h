#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159fef0_32 s_1400095e0_32

struct s_14159fef0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fef0_0) == 12, "");

struct s_14159fef0_0;

int32_t sub_14159fee0(struct s_14159fef0_0 *a1);
int32_t sub_14159fef0(struct s_14159fef0_0 *a1);

#ifdef __cplusplus
}
#endif
