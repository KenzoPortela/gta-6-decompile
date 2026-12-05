#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253ce30_1 s_141089140_1
#define s_14253cb80_1 s_14001a900_38
#define s_14253cb80_2 s_140051d40_34
#define s_14253ccb0_0 s_14253cb80_0
#define s_14253ccb0_3 s_140051d40_34
#define s_14253ce30_0 s_140096f50_198
#define s_141089140_1 s_140123730_33

struct s_14253cb80_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[416];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253cb80_0) == 500, "");

struct s_14253cb80_0;
struct s_14001a900_38;
struct s_140051d40_34;
struct s_14253cb80_0;
struct s_140051d40_34;
struct s_140096f50_198;
struct s_140123730_33;

int8_t sub_14253cb80(struct s_14253cb80_0 *a1, struct s_14253cb80_1 *a2, struct s_14253cb80_2 *a3);
int8_t sub_14253ccb0(struct s_14253ccb0_0 *a1, void *a2, float a3, struct s_14253ccb0_3 *a4);
void sub_14253ce20(void *a1, struct s_14253ce30_1 *a2);
void sub_14253ce30(struct s_14253ce30_0 *a1, struct s_14253ce30_1 *a2);
void sub_14253cf80(void);
int32_t sub_14253cfa0(struct s_14253cb80_1 *a1, struct s_14253cb80_2 *a2);
int32_t sub_14253d000(void *a1, uint128_t a2, struct s_14253ccb0_3 *a3);

#ifdef __cplusplus
}
#endif
