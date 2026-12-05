#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145721160_0 s_140350650_0
#define s_145720ec0_32 s_1406046d0_16
#define s_145720ec0_33 s_1409cfa60_34
#define s_140ed5900_1 s_1400044d0_32
#define s_140ed6610_1 s_1402cd330_0

struct s_145720ec0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145720ec0_0) == 112, "");

struct s_1400044d0_32;
struct s_1402cd330_0;
struct s_145720ec0_0;
struct s_140350650_0;

void sub_145720ec0(struct s_145720ec0_0 *a1);
void sub_145721160(struct s_145721160_0 *a1, struct s_140ed6610_1 *a2, struct s_140ed5900_1 *a3);

#ifdef __cplusplus
}
#endif
