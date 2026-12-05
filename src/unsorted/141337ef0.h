#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141337ef0_1 s_1400016d0_33
#define s_141337ef0_35 s_14002fc40_0
#define s_141337ef0_0 s_14042a800_0
#define s_141337ef0_32 s_14044cb70_0
#define s_141337ef0_34 s_140003340_34
#define s_141337ef0_36 s_1400ce820_33
#define s_141337ef0_37 s_140003340_34
#define s_141337ef0_38 s_140003340_34
#define s_141337ef0_40 s_140efdf20_42
#define s_141337ef0_41 s_140423560_37
#define s_141337ef0_42 s_140449220_36
#define s_141337ef0_43 s_1404ae0c0_33
#define s_141337ef0_44 s_14006a130_0

struct s_141337ef0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3672];
            uint8_t f0xe58_8;
            uint8_t _pad_0xe59[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3672];
            uint64_t f0xe58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141337ef0_33) == 3680, "");
struct s_141337ef0_39 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141337ef0_39) == 4592, "");

struct s_14042a800_0;
struct s_1400016d0_33;

void sub_141337ef0(struct s_141337ef0_0 *a1, struct s_141337ef0_1 *a2);

#ifdef __cplusplus
}
#endif
