#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad7420_32 s_140576380_34
#define s_142ad7420_33 s_140576380_34

struct s_142ad7420_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad7420_0) == 16, "");
struct s_142ad7420_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad7420_1) == 16, "");

struct s_142ad7420_0;
struct s_142ad7420_1;

int32_t sub_142ad7420(struct s_142ad7420_0 *a1, struct s_142ad7420_1 *a2);

#ifdef __cplusplus
}
#endif
