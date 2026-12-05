#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a1c950_36 s_1400525e0_35
#define s_144a1ba60_0 s_1416a50e0_0
#define s_144a1be70_0 s_1416a50e0_0
#define s_144a1bf40_0 s_1416a50e0_0
#define s_144a1c120_0 s_1416a50e0_0
#define s_144a1c300_0 s_1416a50e0_0
#define s_144a1c680_0 s_1416a50e0_0
#define s_144a1c950_0 s_1416a50e0_0
#define s_144a1bf40_32 s_140001550_32
#define s_144a1bf40_33 s_140001550_33
#define s_144a1bf40_34 s_1431a4c10_34
#define s_144a1bf40_36 s_140005030_32
#define s_144a1c120_32 s_140001550_32
#define s_144a1c120_33 s_140001550_33
#define s_144a1c120_34 s_1431a4c10_34
#define s_144a1c120_36 s_140005030_32
#define s_144a1c300_32 s_140001550_32
#define s_144a1c300_33 s_140001550_33
#define s_144a1c300_34 s_1431a4c10_34
#define s_144a1c300_36 s_140005030_32
#define s_144a1c680_3 s_1400044d0_32
#define s_144a1c950_32 s_140001550_32
#define s_144a1c950_34 s_140001550_33
#define s_144a1c950_37 s_1400e8f70_37

struct s_144a1bf40_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1bf40_35) == 52, "");
struct s_144a1c120_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1c120_35) == 52, "");
struct s_144a1c300_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a1c300_35) == 52, "");
#define s_144a1c950_33 class_14655f280
#define s_144a1c950_35 class_1465a3000

struct s_1416a50e0_0;
struct s_1416a50e0_0;
struct s_1416a50e0_0;
struct s_1416a50e0_0;
struct s_1416a50e0_0;
struct s_1416a50e0_0;
struct s_1400044d0_32;
struct s_1416a50e0_0;

void sub_144a1ba60(struct s_144a1ba60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_144a1be70(struct s_144a1be70_0 *a1, uint128_t a2);
int32_t sub_144a1bf40(struct s_144a1bf40_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_144a1c120(struct s_144a1c120_0 *a1, uint64_t a2);
int32_t sub_144a1c300(struct s_144a1c300_0 *a1, uint32_t a2, void *a3);
uint128_t sub_144a1c4e0(void *a1, void *a2, void *a3);
void sub_144a1c680(struct s_144a1c680_0 *a1, void *a2, void *a3, struct s_144a1c680_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_144a1c950(struct s_144a1c950_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
