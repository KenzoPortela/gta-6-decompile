#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432053c0_0 s_140066dc0_0
#define s_1432053c0_2 s_140233cc0_35
#define s_1432053c0_32 s_1400095a0_32
#define s_1432053c0_35 s_140039400_35
#define s_1432053c0_38 s_140066dc0_40
#define s_1432053c0_39 s_1400095a0_32

struct s_1432053c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432053c0_33) == 16, "");
struct s_1432053c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432053c0_34) == 40, "");
struct s_1432053c0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432053c0_36) == 16, "");
struct s_1432053c0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432053c0_37) == 40, "");

struct s_140066dc0_0;
struct s_140233cc0_35;

uint64_t sub_1432053c0(struct s_1432053c0_0 *a1, void *a2, struct s_1432053c0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
