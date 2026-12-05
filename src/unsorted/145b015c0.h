#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b01640_32 s_14011a080_0
#define s_145b01640_33 s_14011a080_0
#define s_145b01640_0 s_145b015c0_0
#define s_145b01640_1 s_145b015c0_0

struct s_145b015c0_0 {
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
_Static_assert(sizeof(struct s_145b015c0_0) == 16, "");

struct s_145b015c0_0;
struct s_145b015c0_0;
struct s_145b015c0_0;

struct s_145b015c0_0 *sub_145b015c0(struct s_145b015c0_0 *a1, struct s_145b01640_1 *a2);
void sub_145b01640(struct s_145b01640_0 *a1, struct s_145b01640_1 *a2);

#ifdef __cplusplus
}
#endif
