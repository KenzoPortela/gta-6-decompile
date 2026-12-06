#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141768660_32 s_1400016d0_33
#define s_141768960_0 s_1400016d0_33
#define s_141769590_32 s_1400016d0_33
#define s_141769d50_0 s_1400016d0_33
#define s_141769ee0_32 s_1400016d0_33
#define s_141768660_33 s_14002fc40_0
#define s_141769590_35 s_14002fc40_0
#define s_141769ee0_33 s_1401f16c0_32
#define s_141768960_32 s_1400ce820_33
#define s_141768960_33 s_140213500_32
#define s_141768bc0_32 s_140002b30_32
#define s_141768d00_32 s_140001440_34
#define s_141768d00_34 s_14014da20_64
#define s_141768d00_35 s_140001440_34
#define s_1417694a0_32 s_140001440_34
#define s_141769590_33 s_140001440_34
#define s_141769590_34 s_140921490_38
#define s_141769cd0_0 s_1403068f0_34
#define s_141769cd0_32 s_1400019e0_34
#define s_141769d50_32 s_140001440_34
#define s_14176a150_33 s_140001440_34
#define s_14176a310_32 s_140001440_34
#define s_14399f190_0 s_140f5dd90_0
#define s_1450718c0_0 s_1400016d0_33

struct s_141769120_2 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[16];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769120_2) == 109, "");
struct s_141769ff0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[600];
            uint32_t f0x258_32;
            uint8_t _pad_0x25c[4];
            uint32_t f0x260_32;
            uint32_t f0x264_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[608];
            uint64_t f0x260_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769ff0_0) == 616, "");
#define s_1417689c0_32 class_1462e6510
#define s_141768cb0_32 class_1462e6510
#define s_141768d00_33 class_1462e6510
#define s_1417693b0_32 class_1462e6510
#define s_1417694a0_33 class_1462e6510
#define s_141769b70_32 class_1462e6510
#define s_141769bd0_32 class_1462e6510
#define s_141769c20_32 class_1462e6510
#define s_141769c80_32 class_1462e6510
#define s_141769e20_32 class_1462e6510
#define s_141769e80_32 class_1462e6510
#define s_14176a150_32 class_1462e6510
#define s_141769cd0_1 class_1463ca1c0
#define s_141768520_0 class_14640b970
#define s_141768530_0 class_14640b970
#define s_141768620_0 class_14640b970
#define s_141768660_0 class_14640b970
#define s_1417689c0_0 class_14640b970
#define s_141768a90_0 class_14640b970
#define s_141768cb0_0 class_14640b970
#define s_141768d00_0 class_14640b970
#define s_1417693b0_0 class_14640b970
#define s_1417694a0_0 class_14640b970
#define s_141769590_0 class_14640b970
#define s_141769b70_0 class_14640b970
#define s_141769bd0_0 class_14640b970
#define s_141769c20_0 class_14640b970
#define s_141769c80_0 class_14640b970
#define s_141769e20_0 class_14640b970
#define s_141769e80_0 class_14640b970
#define s_141769ee0_0 class_14640b970
#define s_14176a090_0 class_14640b970
#define s_14176a150_0 class_14640b970
#define s_14176a310_0 class_14640b970

struct class_14640b970;
struct s_1400016d0_33;
struct s_141769120_2;
struct s_1403068f0_34;
#define s_141769cd0_1 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_140f5dd90_0;
struct s_1400016d0_33;

extern const uint8_t g_14640b958[];
extern const uint8_t g_1464188b4[];
extern uint8_t g_14a9510c8;
extern uint32_t g_14a9510d0;
extern uint32_t g_14a9510d4;
extern uint32_t g_14a9510ec;
extern uint32_t g_14a951150;
extern uint32_t g_14a951154;
extern uint32_t g_14a95115c;
extern uint8_t g_14a9511e8;
extern uint32_t g_14a9511f4;
extern uint32_t g_14a9511f8;

void sub_141768520(struct class_14640b970 *a1);
void sub_141768530(struct class_14640b970 *a1);
void sub_141768620(struct class_14640b970 *a1, uint32_t a2);
int32_t sub_141768660(struct class_14640b970 *a1);
int8_t sub_141768960(struct s_141768960_0 *a1);
void sub_1417689c0(struct class_14640b970 *a1);
int8_t sub_141768a90(struct class_14640b970 *a1, uint8_t a2);
int8_t sub_141768bc0(struct s_1450718c0_0 *a1);
void sub_141768cb0(struct class_14640b970 *a1);
void sub_141768d00(struct class_14640b970 *a1, uint16_t a2);
void sub_141769120(void *a1, void *a2, struct s_141769120_2 *a3, float a4);
void sub_1417693b0(struct class_14640b970 *a1);
void sub_1417694a0(struct class_14640b970 *a1);
void sub_141769590(struct class_14640b970 *a1);
uint64_t sub_141769b50(struct s_14399f190_0 *a1, uint32_t a2, void *a3, float a4);
uint64_t sub_141769b70(struct class_14640b970 *a1);
void sub_141769bd0(struct class_14640b970 *a1);
void sub_141769c20(struct class_14640b970 *a1, uint32_t a2);
void sub_141769c80(struct class_14640b970 *a1);
int32_t sub_141769cd0(struct s_141769cd0_0 *a1, struct s_141769cd0_1 *a2);
int8_t sub_141769d50(struct s_141769d50_0 *a1, uint32_t a2);
void sub_141769e20(struct class_14640b970 *a1);
void sub_141769e80(struct class_14640b970 *a1);
void sub_141769ee0(struct class_14640b970 *a1);
void sub_141769ff0(struct class_14640b970 *a1);
void sub_14176a090(struct class_14640b970 *a1);
void sub_14176a150(struct class_14640b970 *a1);
void sub_14176a310(struct class_14640b970 *a1);

#ifdef __cplusplus
}
#endif
