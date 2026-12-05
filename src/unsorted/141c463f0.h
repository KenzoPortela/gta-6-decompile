#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c46850_34 s_1400016d0_33
#define s_141c463f0_0 s_1415031e0_0
#define s_141c466a0_0 s_1415031e0_0
#define s_141c46850_0 s_1415031e0_0
#define s_141c463f0_35 s_1415031e0_33
#define s_141c463f0_36 s_1415031e0_34
#define s_141c466a0_32 s_1415031e0_34
#define s_141c46850_32 s_1415031e0_34
#define s_141c463f0_32 s_140001550_32
#define s_141c463f0_33 s_140001440_32
#define s_141c466a0_1 s_141c463f0_33
#define s_141c463f0_34 s_1414f31a0_36
#define s_141c463f0_37 s_140003a10_33
#define s_141c463f0_38 s_140239c10_0
#define s_141c466a0_33 s_1404fa480_33
#define s_141c466a0_37 s_140a3ce70_40
#define s_141c46850_33 s_140001440_32

struct s_141c463f0_39 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c463f0_39) == 32, "");
struct s_141c466a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c466a0_34) == 40, "");
struct s_141c466a0_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c466a0_35) == 4232, "");
struct s_141c466a0_36 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c466a0_36) == 232, "");
#define s_141c46850_35 class_1463e5de0

struct s_1415031e0_0;
struct s_1415031e0_0;
struct s_140001440_32;
struct s_1415031e0_0;

uint64_t sub_141c463f0(struct s_141c463f0_0 *a1, void *a2);
void sub_141c466a0(struct s_141c466a0_0 *a1, struct s_141c466a0_1 *a2);
void sub_141c46850(struct s_141c46850_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
