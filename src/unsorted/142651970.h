#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426519b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426519b0_0) == 111, "");

struct s_1426519b0_0;

struct s_1426519b0_0 *sub_142651970(void);
void sub_1426519a0(uint64_t a1, struct s_1426519b0_0 *a2);
struct s_1426519b0_0 *sub_1426519b0(struct s_1426519b0_0 *a1);

#ifdef __cplusplus
}
#endif
