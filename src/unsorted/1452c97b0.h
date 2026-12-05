#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c98b0_0 s_1400016d0_33
#define s_1452c99b0_32 s_1400016d0_33
#define s_1452c99b0_34 s_1400016d0_33
#define s_1452c97b0_0 s_14048dba0_0
#define s_1452c9860_0 s_14048dba0_0
#define s_1452c99b0_0 s_14048dba0_0
#define s_1452c98b0_32 s_140004330_32
#define s_1452c98b0_33 s_1408ecf50_39
#define s_1452c99b0_35 s_14000e2a0_37

struct s_1452c99b0_33 {
    uint8_t _pad_0x0[1328];
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c99b0_33) == 1336, "");
struct s_1452c9ab0_0 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c9ab0_0) == 72, "");
#define s_1452c98b0_34 class_1463e5de0

struct s_14048dba0_0;
struct s_14048dba0_0;
struct s_1400016d0_33;
struct s_14048dba0_0;
struct s_1452c9ab0_0;

extern uint8_t g_147c747d0[];
extern uint32_t g_147c747d4;
extern uint32_t g_147c747d8;
extern uint32_t g_147c747e4;

int32_t sub_1452c97b0(struct s_1452c97b0_0 *a1, void *a2, void *a3);
int32_t sub_1452c9860(struct s_1452c9860_0 *a1, uint32_t a2);
float sub_1452c98b0(struct s_1452c98b0_0 *a1, void *a2, void *a3, void *a4);
int32_t sub_1452c99b0(struct s_1452c99b0_0 *a1);
int8_t sub_1452c9ab0(struct s_1452c9ab0_0 *a1);

#ifdef __cplusplus
}
#endif
