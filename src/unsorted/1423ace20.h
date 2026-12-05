#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423ace20_32 s_140052c00_37
#define s_1423acfc0_0 s_140cac2c0_32
#define s_1423acfc0_1 s_14239aeb0_1
#define s_1423ad030_0 s_140594db0_1
#define s_1423ad070_32 s_1400668b0_32

struct s_1423ad030_1 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ad030_1) == 57, "");
#define s_1423ace20_0 class_1461c3fb0
#define s_1423ad070_0 class_1461c3fb0
#define s_1423ad110_0 class_1461c3fb0

#define s_1423ace20_0 class_1461c3fb0
struct class_1461c3fb0;
struct s_140cac2c0_32;
struct s_14239aeb0_1;
struct s_140594db0_1;
struct s_1423ad030_1;
#define s_1423ad070_0 class_1461c3fb0
struct class_1461c3fb0;
#define s_1423ad110_0 class_1461c3fb0
struct class_1461c3fb0;

int8_t sub_1423ace20(struct s_1423ace20_0 *a1, void *a2);
int32_t sub_1423acfc0(struct s_1423acfc0_0 *a1, struct s_1423acfc0_1 *a2);
int32_t sub_1423ad030(struct s_1423ad030_0 *a1, struct s_1423ad030_1 *a2);
void sub_1423ad070(struct s_1423ad070_0 *a1, void *a2);
void sub_1423ad110(struct s_1423ad110_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
