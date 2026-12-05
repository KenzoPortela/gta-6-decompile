#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea4fe0_1 s_1400682f0_33
#define s_143ea4fe0_32 s_140c16380_38
#define s_143ea4fe0_33 s_140003fc0_0

struct s_143ea4fe0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea4fe0_0) == 24, "");

struct s_143ea4fe0_0;
struct s_1400682f0_33;

int32_t sub_143ea4fe0(struct s_143ea4fe0_0 *a1, struct s_143ea4fe0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
