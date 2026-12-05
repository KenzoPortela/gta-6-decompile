#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14344c660_0 s_14344ad60_36
#define s_14344c660_37 s_14344ad60_36
#define s_14344c660_38 s_14344ad60_36
#define s_14344d680_0 s_14344ad60_36
#define s_14344d680_1 s_14344ad60_36
#define s_14344c660_32 s_14344ad60_36
#define s_14344c660_34 s_140026270_2
#define s_14344c660_35 s_140015330_32
#define s_14344c660_39 s_14344ad60_36
#define s_14344d330_3 s_14344ad60_36

struct s_14344c660_33 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[148];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint8_t f0x178_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14344c660_33) == 377, "");
struct s_14344c660_36 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14344c660_36) == 184, "");

struct s_14344ad60_36;
struct s_14344ad60_36;
struct s_14344ad60_36;
struct s_14344ad60_36;

void sub_14344c660(struct s_14344c660_0 *a1, struct s_14344c660_0 *a2, int64_t a3);
int8_t sub_14344d330(void *a1, int64_t a2, uint64_t a3, struct s_14344d330_3 *a4);
void sub_14344d680(struct s_14344d680_0 *a1, struct s_14344d680_1 *a2);

#ifdef __cplusplus
}
#endif
