#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452da330_33 s_1400016d0_33
#define s_1452da330_0 s_1400b3550_1
#define s_1452da330_32 s_14003aff0_32

struct s_1452da430_0 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[12];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452da430_0) == 360, "");

struct s_1400b3550_1;
struct s_1452da430_0;

int32_t sub_1452da330(struct s_1452da330_0 *a1, uint32_t a2);
int32_t sub_1452da430(struct s_1452da430_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
