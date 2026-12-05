#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253a5e0_0 s_1400016d0_33
#define s_14253a8e0_33 s_1400016d0_33
#define s_14253a8e0_36 s_1400b2bd0_32
#define s_14253a5e0_34 s_1400b2cf0_1
#define s_14253a5e0_39 s_1400b2cf0_34
#define s_14253a8e0_37 s_140a48150_34
#define s_14253a5e0_32 s_140001550_32
#define s_14253a5e0_35 s_140001550_33
#define s_14253a5e0_38 s_14003aff0_32
#define s_14253a5e0_42 s_14003aff0_32
#define s_14253a8e0_32 s_140001550_32
#define s_14253a8e0_34 s_140003a10_33
#define s_14253a8e0_40 s_14003aff0_32
#define s_14253a8e0_41 s_140003a10_33

struct s_14253a5e0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a5e0_33) == 48, "");
struct s_14253a5e0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a5e0_36) == 24, "");
struct s_14253a5e0_37 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a5e0_37) == 240, "");
struct s_14253a5e0_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a5e0_40) == 24, "");
struct s_14253a5e0_41 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a5e0_41) == 240, "");
struct s_14253a8e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a8e0_0) == 16, "");
struct s_14253a8e0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a8e0_38) == 24, "");
struct s_14253a8e0_39 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a8e0_39) == 240, "");
#define s_14253a8e0_35 class_146396a60

struct s_1400016d0_33;
struct s_14253a8e0_0;

extern uint32_t g_147647dc4;
extern v128_t g_147647dd0;
extern uint32_t g_147647de0;

int32_t sub_14253a5e0(struct s_14253a5e0_0 *a1, void *a2);
int32_t sub_14253a8e0(struct s_14253a8e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
