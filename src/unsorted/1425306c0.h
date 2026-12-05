#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425306c0_34 s_1400016d0_33
#define s_1425307f0_1 s_1400016d0_33
#define s_1425307f0_42 s_140c39010_0
#define s_1425307f0_40 s_141415390_32
#define s_1425306c0_32 s_140001550_32
#define s_1425306c0_33 s_140001440_32
#define s_1425306c0_35 s_140003c30_33
#define s_1425306c0_36 s_140003c30_33
#define s_1425306c0_37 s_140003a10_33
#define s_142530770_0 s_14025e1e0_0
#define s_142530770_1 s_14025e1e0_0
#define s_142530770_32 s_140001550_32
#define s_142530770_33 s_140003a10_33
#define s_142530770_34 s_140003fc0_33
#define s_1425307f0_32 s_140001550_32
#define s_1425307f0_33 s_140006c10_32
#define s_1425307f0_34 s_140049890_33
#define s_1425307f0_35 s_140049890_34
#define s_1425307f0_36 s_140003a10_33
#define s_1425307f0_37 s_140003a10_33
#define s_1425307f0_38 s_140007210_32
#define s_1425307f0_39 s_140001440_32
#define s_1425307f0_41 s_140001440_32
#define s_1425307f0_43 s_14003aff0_32
#define s_1425307f0_46 s_14136d2e0_75

struct s_1425306c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425306c0_0) == 28, "");
struct s_1425307f0_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425307f0_0) == 8, "");
struct s_1425307f0_44 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425307f0_44) == 1096, "");
struct s_1425307f0_45 {
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425307f0_45) == 944, "");

struct s_1425306c0_0;
struct s_14025e1e0_0;
struct s_14025e1e0_0;
struct s_1425307f0_0;
struct s_1400016d0_33;

void sub_1425306c0(struct s_1425306c0_0 *a1);
void sub_142530770(struct s_142530770_0 *a1, struct s_142530770_1 *a2);
void sub_1425307f0(struct s_1425307f0_0 *a1, struct s_1425307f0_1 *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
