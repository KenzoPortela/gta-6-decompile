#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14152e6a0_32 s_1400016d0_33
#define s_14152e8f0_32 s_1400016d0_33
#define s_14152f9d0_0 s_14002fc40_0
#define s_14152fac0_0 s_14002fc40_0
#define s_14152e1b0_37 s_1401eb240_34
#define s_14152e1b0_33 s_1404f4ef0_43
#define s_14152e1b0_32 s_140001440_34
#define s_14152e1b0_35 s_1404eb0f0_3
#define s_14152e1b0_36 s_1400065c0_32
#define s_14152e1b0_38 s_1405334e0_37
#define s_14152e1b0_39 s_140df5050_90
#define s_14152e510_32 s_14000b5b0_33
#define s_14152e760_32 s_140004ce0_1
#define s_14152e7e0_32 s_140001440_34
#define s_14152e8a0_16 s_140006c10_32
#define s_14152e8a0_32 s_140006c10_32
#define s_14152e8f0_33 s_14016a500_39
#define s_14152eca0_32 s_140001440_34
#define s_14152ecf0_32 s_1400019e0_34
#define s_14152ecf0_33 s_140211a60_33
#define s_14152f5b0_32 s_140001440_34
#define s_14152f5b0_34 s_1400f0f10_33
#define s_14152f5b0_35 s_140007210_32
#define s_145224ba0_1 s_1400016d0_33

#define FD_SLOTS_class_1463b6648 \
    fn_t vf0_deleting_dtor;
struct class_1463b6648_vtbl { FD_SLOTS_class_1463b6648 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6648_vtbl) == 8, "");
#define FD_FIELDS_class_1463b6648 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[40]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[16]; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[23]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[23]; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[23]; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[23]; \
            uint16_t f0xd8_16; \
            uint8_t _pad_0xda[22]; \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[112]; \
            uint64_t f0xd8_64; \
        }; \
    };
struct class_1463b6648 { union { struct class_1463b6648_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6648 
#ifdef __cplusplus
struct class_1463b6648 * deleting_dtor(uint32_t a2); void sub_14177e6b0(struct s_1403c5e10_32 *a2, void *a3); void sub_1458052d0(); void sub_1458052d0(uint64_t x1); void sub_14580c270(struct s_1403c5e10_32 *a2, uint64_t a3); void sub_145ed0c40();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6648) == 248, "");
#define s_14152e1b0_34 class_1462e6510
#define s_14152e510_33 class_1462e6510
#define s_14152f5b0_33 class_1462e6510
#define s_14152e1b0_0 class_146539c30
#define s_14152e510_0 class_146539c30
#define s_14152e6a0_0 class_146539c30
#define s_14152e8f0_0 class_146539c30
#define s_14152f5b0_0 class_146539c30

struct class_1463b0070;
struct class_146539c30;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_1400016d0_33;
#define s_145873400_1 class_1463b5c60
struct class_1463b5c60;

extern const uint8_t g_1463b0070[];
extern const uint8_t g_1463b0490[];
extern const uint8_t g_1463b04b0[];
extern const uint8_t g_1463b6648[];
extern const uint8_t g_1463b6650[];
extern uint32_t g_1492dc268;
extern uint32_t g_1492dc26c;
extern uint8_t g_1492dc274[];
extern uint32_t g_1492dc278;
extern uint8_t g_1492dc280[];
extern uint8_t g_1492dc288[];
extern uint8_t g_1492dc28c[];
extern uint32_t g_1492dc580;

int32_t sub_14152e1b0(struct class_146539c30 *a1);
void sub_14152e510(struct class_146539c30 *a1);
void sub_14152e6a0(struct class_146539c30 *a1, struct s_145224ba0_1 *a2);
int8_t sub_14152e760(void *a1, uint32_t a2);
void sub_14152e7e0(uint32_t a1, void *a2);
void sub_14152e8a0(void *a1, uint32_t a2);
void *sub_14152e8d0(uint32_t a1);
void sub_14152e8f0(struct class_146539c30 *a1);
void *sub_14152eca0(uint32_t a1);
int8_t sub_14152f5b0(struct class_146539c30 *a1);
void sub_14152f980(uint32_t a1);
int8_t sub_14152f9d0(struct s_14152f9d0_0 *a1);
uint64_t sub_14152fac0(struct s_14152fac0_0 *a1);

#ifdef __cplusplus
}
#endif
