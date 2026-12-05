#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145614a40_1 s_140a9ef80_0

struct s_145614a40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[15];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145614a40_0) == 88, "");

struct s_145614a40_0;
struct s_140a9ef80_0;

int32_t sub_145614a40(struct s_145614a40_0 *a1, struct s_145614a40_1 *a2);

#ifdef __cplusplus
}
#endif
