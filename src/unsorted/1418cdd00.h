#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418cdd00_32 s_14010ab40_32
#define s_1418cdd00_33 s_14010ab40_32
#define s_1418cdd00_0 s_14036ec40_0
#define s_1418cdd00_1 s_140214c90_1
#define s_1418cdd00_2 s_140077fc0_33
#define s_1418cdd00_34 s_14026ae90_1
#define s_1418cdd00_36 s_140086830_34
#define s_1418cdd00_37 s_14001b020_1
#define s_1418cdd00_38 s_140007210_32
#define s_1418cdd00_40 s_14026b040_34
#define s_1418cdd00_44 s_14002dec0_36

struct s_1418cdd00_35 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdd00_35) == 152, "");
struct s_1418cdd00_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdd00_39) == 136, "");
struct s_1418cdd00_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdd00_41) == 152, "");
struct s_1418cdd00_42 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdd00_42) == 152, "");
struct s_1418cdd00_43 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cdd00_43) == 184, "");

struct s_14036ec40_0;
struct s_140214c90_1;
struct s_140077fc0_33;

int32_t sub_1418cdd00(struct s_1418cdd00_0 *a1, struct s_1418cdd00_1 *a2, struct s_1418cdd00_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
