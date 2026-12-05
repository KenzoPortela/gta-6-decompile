#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420cec30_0 s_1400016d0_33
#define s_1420cec30_33 s_140281810_2
#define s_1420cec30_34 s_140082520_32
#define s_1420cec30_35 s_140001440_34
#define s_1420cec30_36 s_1401148f0_33
#define s_1420cec30_38 s_1405bda70_33
#define s_1420cec30_39 s_14002dec0_2
#define s_1420cec30_40 s_1401148f0_33

struct s_1420cec30_32 {
    uint8_t _pad_0x0[5040];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cec30_32) == 5048, "");
struct s_1420cec30_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1296];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[528];
    uint32_t f0x740_32;
    uint32_t f0x744_32;
    uint32_t f0x748_32;
    uint32_t f0x74c_32;
    uint8_t _pad_0x750[448];
    uint64_t f0x910_64;
    uint8_t _pad_0x918[4];
    uint32_t f0x91c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cec30_37) == 2336, "");

struct s_1400016d0_33;

int32_t sub_1420cec30(struct s_1420cec30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
