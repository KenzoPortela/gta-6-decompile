#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433233f0_0 s_140058f30_0
#define s_1433233f0_32 s_140d88730_38

struct s_1433233f0_1 {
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
_Static_assert(sizeof(struct s_1433233f0_1) == 16, "");

struct s_140058f30_0;
struct s_1433233f0_1;

int32_t sub_1433233f0(struct s_1433233f0_0 *a1, struct s_1433233f0_1 *a2);

#ifdef __cplusplus
}
#endif
