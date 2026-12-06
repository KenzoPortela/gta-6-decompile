#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448899e0_32 s_14023cbc0_0
#define s_1448899e0_33 s_14023d040_32
#define s_144889880_32 s_140247060_32
#define s_1448899e0_1 s_140001550_33
#define s_1448899e0_34 s_140072420_39
#define s_1448899e0_35 s_14004a9e0_33
#define s_1448899e0_36 s_14004a9e0_33

struct s_1448899e0_3 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448899e0_3) == 16, "");
#define s_144889880_1 class_1463cdad0
#define s_144889880_0 class_1466854c0
#define s_1448899e0_0 class_1466854c0

#define s_144889880_0 class_1466854c0
struct class_1466854c0;
#define s_144889880_1 class_1463cdad0
struct class_1463cdad0;
#define s_1448899e0_0 class_1466854c0
struct class_1466854c0;
struct s_140001550_33;
struct s_1448899e0_3;

int32_t sub_144889880(struct s_144889880_0 *a1, struct s_144889880_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1448899d0(struct s_1448899e0_0 *a1, uint64_t a2, struct s_1448899e0_1 *a3, struct s_1448899e0_3 *a4);
uint64_t sub_1448899e0(struct s_1448899e0_0 *a1, struct s_1448899e0_1 *a2, uint32_t a3, struct s_1448899e0_3 *a4);

#ifdef __cplusplus
}
#endif
