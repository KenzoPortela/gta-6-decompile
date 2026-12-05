#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139b400_1 s_14139b230_0
#define s_14139b400_32 s_140001550_32
#define s_14139b400_33 s_140003a10_33
#define s_14139b400_34 s_140aec460_34
#define s_14139b400_35 s_140003a10_33
#define s_14139b400_36 s_1404e20c0_32
#define s_14139b400_37 s_140003a10_33

struct s_14139b400_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b400_0) == 12, "");

struct s_14139b400_0;
struct s_14139b230_0;

struct s_14139b400_0 *sub_14139b400(struct s_14139b400_0 *a1, struct s_14139b400_1 *a2);

#ifdef __cplusplus
}
#endif
