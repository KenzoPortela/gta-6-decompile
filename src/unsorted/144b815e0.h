#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b815e0_35 s_140129050_34
#define s_144b81c70_35 s_140129050_34
#define s_144b815e0_2 s_1412eab00_33
#define s_144b81c70_1 s_1412eab00_33
#define s_144b82400_0 s_1412eab00_33
#define s_144b829a0_0 s_1412eab00_33
#define s_144b82aa0_0 s_1412eab00_33
#define s_144b815e0_32 s_140001550_32
#define s_144b815e0_34 s_140003a10_33
#define s_144b815e0_37 s_1400189b0_35
#define s_144b815e0_39 s_1400189b0_35
#define s_144b81c70_32 s_140001550_32
#define s_144b81c70_34 s_140003a10_33
#define s_144b81c70_36 s_1400947e0_0
#define s_144b81c70_38 s_1400189b0_35
#define s_144b81c70_40 s_1400189b0_35
#define s_144b823d0_1 s_140001830_35
#define s_144b82400_1 s_140003fc0_0
#define s_144b82400_33 s_140003340_34
#define s_144b82970_32 s_140006c10_32
#define s_144b829a0_33 s_141398950_33
#define s_144b829a0_34 s_140084350_40
#define s_144b82b20_33 s_14000b810_32
#define s_144b82b20_36 s_140050480_35
#define s_144b82b20_37 s_140006000_32
#define s_144b82b20_38 s_140006000_32
#define s_1401503e0_0 s_14012d550_32
#define s_14190bc80_2 s_140c7e5c0_0
#define s_142c25790_0 s_140003fc0_0

struct s_144b815e0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b815e0_36) == 32, "");
struct s_144b815e0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b815e0_38) == 32, "");
struct s_144b81c70_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b81c70_37) == 32, "");
struct s_144b81c70_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b81c70_39) == 32, "");
struct s_144b82b20_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b82b20_32) == 136, "");
struct s_144b82b20_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b82b20_34) == 136, "");
struct s_144b82b20_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b82b20_35) == 72, "");
#define s_144b82400_32 class_1462e6510
#define s_144b815e0_33 class_14667eb80
#define s_144b81c70_33 class_14667eb80
#define s_144b82b20_3 class_14667eb80
#define s_144b829a0_32 class_1466cbc60
#define s_144b82af0_0 class_1466cbc60
#define s_144b828c0_0 class_1466e1570

struct class_1462e6510;
struct class_1466e1570;
struct s_14012d550_32;
struct s_140c7e5c0_0;
struct s_140003fc0_0;
struct s_1412eab00_33;
struct s_1412eab00_33;
struct s_140001830_35;
struct s_1412eab00_33;
struct s_140003fc0_0;
struct s_1412eab00_33;
struct s_1412eab00_33;
#define s_144b82af0_0 class_1466cbc60
struct class_1466cbc60;
#define s_144b82b20_3 class_14667eb80
struct class_14667eb80;

extern uint8_t g_14a954e14[];
extern uint8_t g_14a954e1c[];
extern uint8_t g_14a954e20;

void sub_144b82400(struct s_144b82400_0 *a1, struct s_144b82400_1 *a2);
void *sub_144b828c0(struct class_1466e1570 *a1, void *a2, struct class_1462e6510 *a3);
uint64_t sub_144b82960(struct s_144b829a0_0 *a1, uint64_t a2);
void *sub_144b82970(struct s_1401503e0_0 *a1, uint64_t a2);
uint64_t sub_144b829a0(struct s_144b829a0_0 *a1, uint32_t a2);
void *sub_144b82aa0(struct s_144b82aa0_0 *a1);
void *sub_144b82af0(struct s_144b82af0_0 *a1, uint32_t a2);
void sub_144b82b20(void *a1, struct class_1462e6510 *a2, struct s_14190bc80_2 *a3, struct s_144b82b20_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
