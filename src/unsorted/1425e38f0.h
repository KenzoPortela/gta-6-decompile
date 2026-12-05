#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425e3d20_37 s_140004430_0
#define s_1425e3d20_41 s_140004430_0
#define s_1425e3d20_49 s_140004430_0
#define s_1425e4610_35 s_140004430_0
#define s_1425e3d20_33 s_140032520_39
#define s_1425e3d20_34 s_140032520_39
#define s_1425e3d20_39 s_140032520_39
#define s_1425e3d20_45 s_140032520_39
#define s_1425e3d20_46 s_140032520_39
#define s_1425e4800_0 s_140032520_39
#define s_1425e4800_2 s_140032520_39
#define s_1425e3950_1 s_1400f9670_36
#define s_1425e3d20_32 s_140001550_32
#define s_1425e3d20_35 s_140003a10_33
#define s_1425e3d20_36 s_1400313f0_36
#define s_1425e3d20_38 s_140003a10_33
#define s_1425e3d20_40 s_140003a10_33
#define s_1425e3d20_42 s_140003a10_33
#define s_1425e3d20_43 s_140003a10_33
#define s_1425e3d20_44 s_140003a10_33
#define s_1425e3d20_47 s_140003a10_33
#define s_1425e3d20_48 s_140003a10_33
#define s_1425e3d20_50 s_140003a10_33
#define s_1425e4610_32 s_140001550_32
#define s_1425e4610_33 s_140003a10_33
#define s_1425e4610_34 s_1400313f0_36
#define s_1425e4610_36 s_140003a10_33
#define s_1425e4610_37 s_14002eb40_36
#define s_1425e4780_32 s_140961290_32
#define s_1425e4800_32 s_140001550_32
#define s_1425e4800_34 s_140003a10_33
#define s_1425e4800_35 s_1400364b0_32
#define s_1425e4e00_0 s_1425e4b00_0

struct s_1425e4800_33 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e4800_33) == 4784, "");
struct s_1425e4b00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[176];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[52];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[36];
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t _pad_0x128[8];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[8];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[4];
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
            uint8_t _pad1_0x16[288];
            uint64_t f0x136_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e4b00_0) == 352, "");
struct s_1425e4b00_32 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[3];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e4b00_32) == 64, "");
struct s_1425e4b00_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[3];
            uint8_t f0x3f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e4b00_33) == 64, "");
#define s_1425e4a80_0 class_1461ecdb0
#define s_1425e4950_0 class_146520fd0

struct class_146520fd0;
struct s_1400f9670_36;
struct s_140032520_39;
struct s_140032520_39;
#define s_1425e4a80_0 class_1461ecdb0
struct class_1461ecdb0;

extern const uint8_t g_146520fd0[];
extern uint8_t g_147651338[];
extern uint8_t g_14765133c[];
extern uint8_t g_147651378[];
extern uint8_t g_1476513cd[];
extern uint64_t g_1476513d0;

void *sub_1425e4780(uint32_t a1, uint64_t a2, uint32_t a3);
int8_t sub_1425e4800(struct s_1425e4800_0 *a1, uint32_t a2, struct s_1425e4800_2 *a3);
void sub_1425e4950(struct class_146520fd0 *a1);
void sub_1425e4a80(struct s_1425e4a80_0 *a1);
void *sub_1425e4aa0(void *a1, void *a2);
void sub_1425e4b00(struct class_146520fd0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void *sub_1425e4e00(struct class_146520fd0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
