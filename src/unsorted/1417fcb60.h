#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fcb70_32 s_140117a50_0

struct s_1417fcb70_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fcb70_0) == 32, "");

struct s_1417fcb70_0;

int32_t sub_1417fcb60(struct s_1417fcb70_0 *a1);
int32_t sub_1417fcb70(struct s_1417fcb70_0 *a1);
int32_t sub_1417fcc10(void *a1);

#ifdef __cplusplus
}
#endif
