#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144636dc0_1 s_140a516f0_1

struct s_144636dc0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[728];
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[1580];
            uint8_t f0x908_8;
            uint8_t _pad_0x909[197];
            uint8_t f0x9ce_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[731];
            uint32_t f0x2db_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636dc0_0) == 2511, "");

struct s_144636dc0_0;
struct s_140a516f0_1;

void sub_144636dc0(struct s_144636dc0_0 *a1, struct s_144636dc0_1 *a2);

#ifdef __cplusplus
}
#endif
