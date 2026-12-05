#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b6c20_32 s_1401180c0_34
#define s_1431b6c20_33 s_140c40b50_0
#define s_1431b6d20_32 s_140057c80_38

struct s_1431b6c20_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[72];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b6c20_0) == 232, "");

struct class_1462e6510;
#define s_1406a0e00_0 class_146696f80
struct class_146696f80;
struct s_1431b6c20_0;
#define s_144e05fa0_0 class_146699e40
struct class_146699e40;

void sub_1431b6c20(struct s_1431b6c20_0 *a1, struct class_1462e6510 *a2, uint64_t a3);
void sub_1431b6d20(struct s_1406a0e00_0 *a1, void *a2, uint32_t a3, struct s_144e05fa0_0 *a4);

#ifdef __cplusplus
}
#endif
