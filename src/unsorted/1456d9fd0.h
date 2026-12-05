#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d9fd0_0 s_14001b020_1
#define s_1456da130_0 s_140001830_35
#define s_1456da190_0 s_140005a50_0
#define s_1456da190_1 s_140005a50_0
#define s_1456da190_32 s_140002320_36
#define s_1456da190_33 s_140002320_36

struct s_1456da130_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456da130_3) == 72, "");

struct s_14001b020_1;
struct s_140001830_35;
struct s_1456da130_3;
struct s_140005a50_0;
struct s_140005a50_0;

int32_t sub_1456d9fd0(struct s_1456d9fd0_0 *a1, void *a2, struct s_1456da130_3 *a3);
void sub_1456da130(struct s_1456da130_0 *a1, void *a2, uint32_t a3, struct s_1456da130_3 *a4);
int8_t sub_1456da190(struct s_1456da190_0 *a1, struct s_1456da190_1 *a2);

#ifdef __cplusplus
}
#endif
