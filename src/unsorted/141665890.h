#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141665890_32 s_140001550_32
#define s_141665890_33 s_140003a10_33
#define s_141665890_34 s_14006b090_34
#define s_141665930_32 s_140001440_34
#define s_141665930_34 s_1400065c0_32
#define s_141665930_35 s_140001440_34
#define s_141665930_36 s_140001440_34

struct s_141665930_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665930_0) == 32, "");
struct s_141665930_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665930_33) == 88, "");

struct s_141665930_0;

void sub_141665890(struct s_141665930_0 *a1, uint64_t a2, uint64_t a3);
void sub_141665930(struct s_141665930_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
