#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145121e00_33 s_140003ab0_36
#define s_1452bd4a0_1 s_1404b6260_1

struct s_145121e00_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121e00_32) == 132, "");
#define s_145121e00_0 class_1462e6510

#define s_145121e00_0 class_1462e6510
struct class_1462e6510;
struct s_1404b6260_1;

void sub_145121d90(struct s_145121e00_0 *a1, void *a2, uint32_t a3);
void sub_145121e00(struct s_145121e00_0 *a1, uint64_t a2, void *a3, uint64_t a4);
uint64_t sub_145121f50(void *a1, struct s_1452bd4a0_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
