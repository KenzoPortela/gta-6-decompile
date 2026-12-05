#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b0cd0_34 s_1400016d0_33
#define s_1418b0cd0_41 s_1400016d0_33
#define s_1418b0cd0_44 s_1400016d0_33
#define s_1418b1770_33 s_1400016d0_33
#define s_1418b0a00_0 s_14164e9c0_0
#define s_1418b0a00_32 s_140001440_34
#define s_1418b0a00_35 s_140002320_36
#define s_1418b0a00_37 s_140002320_36
#define s_1418b0cd0_2 s_140001550_33
#define s_1418b0cd0_32 s_140001440_34
#define s_1418b0cd0_33 s_1416e61e0_33
#define s_1418b0cd0_35 s_1400b6b80_33
#define s_1418b0cd0_36 s_14003aff0_32
#define s_1418b0cd0_37 s_140434eb0_33
#define s_1418b0cd0_38 s_140102500_35
#define s_1418b0cd0_39 s_1405369d0_33
#define s_1418b0cd0_40 s_140001440_34
#define s_1418b0cd0_42 s_140007340_32
#define s_1418b0cd0_43 s_14004cb50_0
#define s_1418b0cd0_45 s_140007340_32
#define s_1418b0cd0_46 s_140001440_34
#define s_1418b0cd0_47 s_140007340_32
#define s_1418b0cd0_48 s_140310c00_32
#define s_1418b0cd0_49 s_140002320_36
#define s_1418b15e0_32 s_140072420_39
#define s_1418b15e0_33 s_1408820a0_32
#define s_1418b1770_2 s_140014c20_0
#define s_1418b1770_32 s_140001440_34
#define s_1418b1770_35 s_140003a10_33
#define s_1418b1770_36 s_1416e61e0_33
#define s_1418b1770_37 s_140001440_34
#define s_1418b1770_38 s_140007340_32
#define s_1418b1770_39 s_140566190_32
#define s_1418b1770_40 s_1400d5340_47
#define s_1418b1770_41 s_1400d5340_47
#define s_1418b1770_42 s_140310c00_32
#define s_1418b1770_43 s_14003aff0_32
#define s_1418b1770_45 s_140102500_35
#define s_1418b1770_46 s_1405369d0_33
#define s_1418b1770_47 s_1400b6b80_33
#define s_1418b1770_48 s_140002320_36
#define s_1418b2100_32 s_140001830_35

struct s_1418b0900_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b0900_0) == 132, "");
struct s_1418b0a00_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b0a00_33) == 72, "");
struct s_1418b1770_44 {
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[134];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b1770_44) == 535, "");
struct s_1418b2100_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint16_t f0x2c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2100_0) == 46, "");
#define s_1418b1770_34 class_146399310
#define s_1418b0a00_36 class_1463b7340
#define s_1418b0cd0_1 class_1463b7340
#define s_1418b1770_1 class_1463b7340
#define s_1418b0a00_34 class_1463b81e0
#define s_1418b0cd0_0 class_1463b81e0
#define s_1418b1770_0 class_1463b81e0

struct s_1418b0900_0;
struct s_14164e9c0_0;
#define s_1418b0cd0_0 class_1463b81e0
struct class_1463b81e0;
#define s_1418b0cd0_1 class_1463b7340
struct class_1463b7340;
struct s_140001550_33;
#define s_1418b1770_0 class_1463b81e0
struct class_1463b81e0;
#define s_1418b1770_1 class_1463b7340
struct class_1463b7340;
struct s_140014c20_0;
struct s_1418b2100_0;

extern const uint8_t g_1463b96cc[];
extern const uint8_t g_1463b9768[];
extern const uint8_t g_1463b9804[];
extern uint32_t g_146871ff4;
extern uint32_t g_147526594;
extern uint32_t g_147526598;

void sub_1418b08b0(void);
int32_t sub_1418b0900(struct s_1418b0900_0 *a1);
int8_t sub_1418b09e0(struct s_1418b0a00_0 *a1);
uint64_t sub_1418b0a00(struct s_1418b0a00_0 *a1);
int8_t sub_1418b0c60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_1418b0c70(struct s_1418b1770_0 *a1, struct s_1418b1770_1 *a2, struct s_1418b1770_2 *a3);
int32_t sub_1418b0ca0(struct s_1418b0cd0_0 *a1, struct s_1418b0cd0_1 *a2, struct s_1418b0cd0_2 *a3);
int32_t sub_1418b0cd0(struct s_1418b0cd0_0 *a1, struct s_1418b0cd0_1 *a2, struct s_1418b0cd0_2 *a3);
void *sub_1418b15e0(uint32_t a1, void *a2, void *a3);
int32_t sub_1418b1770(struct s_1418b1770_0 *a1, struct s_1418b1770_1 *a2, struct s_1418b1770_2 *a3);
void sub_1418b2100(struct s_1418b2100_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
