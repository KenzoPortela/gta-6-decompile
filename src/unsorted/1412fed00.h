#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412fed30_0 s_1412fed00_0

struct s_1412fed00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[76];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fed00_0) == 104, "");

struct s_1412fed00_0;
struct s_1412fed00_0;

void sub_1412fed00(struct s_1412fed00_0 *a1);
void sub_1412fed30(struct s_1412fed30_0 *a1);

#ifdef __cplusplus
}
#endif
