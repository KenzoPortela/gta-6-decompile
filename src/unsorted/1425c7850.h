#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425c7850_1 s_1400f9670_36
#define s_1425c7a50_0 s_140040120_33

struct s_1425c7a50_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[228];
            uint32_t f0xe8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c7a50_32) == 236, "");

struct s_1400f9670_36;
struct s_140040120_33;

void sub_1425c7850(uint64_t a1, struct s_1425c7850_1 *a2);
void sub_1425c7a50(struct s_1425c7a50_0 *a1);

#ifdef __cplusplus
}
#endif
