#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142551ab0_40 s_1400b2bd0_32
#define s_142551fd0_43 s_1400b2bd0_32
#define s_142551ab0_41 s_1400b2cf0_1
#define s_142551fd0_44 s_1400b2cf0_1
#define s_142551ab0_0 s_140216c50_0
#define s_142551fd0_0 s_140216c50_0
#define s_142551fd0_36 s_140216c50_0
#define s_142551ab0_1 s_1404bef30_1
#define s_142551ab0_2 s_141899950_0
#define s_142551ab0_32 s_14003e200_32
#define s_142551ab0_33 s_140050480_35
#define s_142551ab0_34 s_1402ad380_34
#define s_142551ab0_37 s_140003340_34
#define s_142551ab0_39 s_140001830_35
#define s_142551ab0_43 s_140006c10_32
#define s_142551e70_32 s_140003fc0_36
#define s_142551e70_33 s_140003fc0_36
#define s_142551fd0_2 s_1400856c0_33
#define s_142551fd0_32 s_140001550_32
#define s_142551fd0_33 s_140003a10_33
#define s_142551fd0_34 s_140003a10_33
#define s_142551fd0_35 s_140003fc0_36
#define s_142551fd0_39 s_140003340_34
#define s_142551fd0_41 s_140001830_35
#define s_142551fd0_42 s_1404bef30_1
#define s_142551fd0_46 s_140006c10_32
#define s_1425522c0_32 s_140003fc0_36
#define s_1425522c0_33 s_140003fc0_36
#define s_141019110_0 s_140216c50_0
#define s_141899950_0 s_140019090_34

struct s_142551ab0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551ab0_35) == 241, "");
struct s_142551ab0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551ab0_36) == 24, "");
struct s_142551ab0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551ab0_38) == 24, "");
struct s_142551ab0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551ab0_42) == 36, "");
struct s_142551df0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551df0_0) == 48, "");
struct s_142551fd0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551fd0_37) == 241, "");
struct s_142551fd0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551fd0_38) == 24, "");
struct s_142551fd0_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551fd0_40) == 24, "");
struct s_142551fd0_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551fd0_45) == 36, "");

struct s_140216c50_0;
struct s_140216c50_0;
struct s_1404bef30_1;
struct s_140019090_34;
struct s_142551df0_0;
struct s_140216c50_0;
struct s_1400856c0_33;

void sub_142551aa0(struct s_142551ab0_0 *a1, struct s_142551ab0_1 *a2, struct s_142551ab0_2 *a3);
uint64_t sub_142551ab0(struct s_142551ab0_0 *a1, struct s_142551ab0_1 *a2, struct s_142551ab0_2 *a3);
void sub_142551df0(struct s_142551df0_0 *a1, struct s_141019110_0 *a2);
void *sub_142551e70(uint64_t a1, struct s_142551fd0_2 *a2);
uint64_t sub_142551fd0(struct s_142551fd0_0 *a1, uint64_t a2, struct s_142551fd0_2 *a3);
void *sub_1425522c0(struct s_142551ab0_1 *a1, struct s_142551ab0_2 *a2);

#ifdef __cplusplus
}
#endif
