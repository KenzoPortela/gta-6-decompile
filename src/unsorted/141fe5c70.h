#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe5c70_0 s_1413f4540_1
#define s_141fe5c70_33 s_140003340_34
#define s_141fe5c70_34 s_140003340_34
#define s_141fe5c70_35 s_140003340_34
#define s_141fe5c70_36 s_140003340_34
#define s_141fe5c70_37 s_1401b6170_1

struct s_141fe5c70_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe5c70_32) == 24, "");

struct s_1413f4540_1;

int8_t sub_141fe5c70(struct s_141fe5c70_0 *a1);

#ifdef __cplusplus
}
#endif
