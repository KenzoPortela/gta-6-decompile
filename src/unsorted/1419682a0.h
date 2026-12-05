#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419682d0_0 s_14006e770_32
#define s_141968300_32 s_140001440_34
#define s_141968300_33 s_140e16b00_34
#define s_1400b25e0_0 s_14004d4a0_0

struct s_1419683d0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419683d0_1) == 24, "");
#define s_1419682a0_0 class_14651f080

struct s_14004d4a0_0;
#define s_1419682a0_0 class_14651f080
struct class_14651f080;
struct s_14006e770_32;
struct s_1419683d0_1;

void sub_1419682a0(struct s_1419682a0_0 *a1);
void sub_1419682d0(struct s_1419682d0_0 *a1);
void sub_141968300(uint32_t a1);
void sub_1419683d0(struct s_1400b25e0_0 *a1, struct s_1419683d0_1 *a2);

#ifdef __cplusplus
}
#endif
