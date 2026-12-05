#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14405be90_33 s_1420ac830_0
#define s_14405c500_0 s_1420ac830_0
#define s_14405c5c0_0 s_1420ac830_0
#define s_14405c640_0 s_1420ac830_0
#define s_14405c700_0 s_1420ac830_0
#define s_14405c000_34 s_143210fb0_37
#define s_14405c3f0_0 s_143210fb0_37
#define s_14405be90_1 s_140001550_33
#define s_14405be90_32 s_140001550_32
#define s_14405be90_35 s_140003c30_33
#define s_14405c000_0 s_140040120_33
#define s_14405c000_32 s_140001550_32
#define s_14405c000_33 s_140003fc0_33
#define s_14405c000_35 s_140003a10_33
#define s_14405c000_36 s_140003a10_33
#define s_14405c000_37 s_140003a10_33
#define s_14405c000_38 s_140003a10_33
#define s_14405c500_32 s_140063cc0_0
#define s_14405c5c0_32 s_1400554e0_0
#define s_14405c640_32 s_140063cc0_0
#define s_145b3b550_1 s_144078b60_34

struct s_14405be90_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405be90_34) == 4704, "");

struct s_14080e5f0_0;
struct s_140001550_33;
struct s_140040120_33;
struct s_143210fb0_37;
struct s_1420ac830_0;
struct s_1420ac830_0;
struct s_1420ac830_0;
struct s_1420ac830_0;
struct s_144078b60_34;

void sub_14405be90(struct s_14080e5f0_0 *a1, struct s_14405be90_1 *a2);
void sub_14405c000(struct s_14405c000_0 *a1, struct s_145b3b550_1 *a2);
void *sub_14405c390(void *a1, uint8_t a2);
void *sub_14405c3c0(void *a1, uint128_t a2);
struct s_14405c3f0_0 *sub_14405c3f0(struct s_14405c3f0_0 *a1, void *a2);
uint64_t sub_14405c500(struct s_14405c500_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_14405c5c0(struct s_14405c5c0_0 *a1);
uint64_t sub_14405c640(struct s_14405c640_0 *a1);
void sub_14405c700(struct s_14405c700_0 *a1);

#ifdef __cplusplus
}
#endif
