#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d1090_32 s_140001550_32
#define s_1448d1090_33 s_140003a10_33
#define s_1448d1090_34 s_140003fc0_33

struct s_1448d1090_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448d1090_0) == 76, "");

struct s_1448d1090_0;

struct s_1448d1090_0 *sub_1448d1050(void);
void sub_1448d1080(uint64_t a1, struct s_1448d1090_0 *a2);
struct s_1448d1090_0 *sub_1448d1090(struct s_1448d1090_0 *a1);

#ifdef __cplusplus
}
#endif
