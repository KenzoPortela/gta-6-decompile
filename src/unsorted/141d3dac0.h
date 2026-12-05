#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d3e3f0_0 s_140989830_0

struct s_141d3dac0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3dac0_0) == 16, "");
struct s_141d3e3f0_1 {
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
_Static_assert(sizeof(struct s_141d3e3f0_1) == 16, "");
#define s_141d3e3f0_32 class_1463708a0

struct s_141d3dac0_0;
struct s_140989830_0;
struct s_141d3e3f0_1;

void sub_141d3dac0(struct s_141d3dac0_0 *a1, int32_t a2);
int32_t sub_141d3e3f0(struct s_141d3e3f0_0 *a1, struct s_141d3e3f0_1 *a2);

#ifdef __cplusplus
}
#endif
