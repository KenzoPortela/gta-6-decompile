#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144faa760_1 s_140006c10_32
#define s_144faa760_2 s_140005a50_0

struct s_144faa640_32 {
    uint8_t _pad_0x0[330];
    uint16_t f0x14a_16;
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144faa640_32) == 333, "");
#define s_144faa640_1 class_1462e6510

#define s_144faa640_1 class_1462e6510
struct class_1462e6510;
struct s_140006c10_32;
struct s_140005a50_0;

int32_t sub_144faa640(void *a1, struct s_144faa640_1 *a2, uint8_t a3);
uint128_t sub_144faa760(void *a1, struct s_144faa760_1 *a2, struct s_144faa760_2 *a3);

#ifdef __cplusplus
}
#endif
