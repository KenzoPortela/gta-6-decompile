#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440f5a20_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f5a20_32) == 4304, "");
struct s_1440f5a20_33 {
    uint8_t _pad_0x0[6060];
    union { uint32_t f0x17ac_32; float f0x17ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f5a20_33) == 6064, "");
#define s_1440f5a20_0 class_1462e6510

#define s_1440f5a20_0 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_146764dc4[];

uint64_t sub_1440f5a20(struct s_1440f5a20_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
