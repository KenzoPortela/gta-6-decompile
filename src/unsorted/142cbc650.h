#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cbc720_0 s_140002c80_32
#define s_141580e50_0 s_140687010_33

struct s_142cbc660_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[22];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbc660_0) == 44, "");

struct class_14659e650;
struct s_140687010_33;
struct s_141ab2390_0;
struct s_142cbc660_0;
struct s_140002c80_32;

extern uint64_t g_146a05be0;
extern uint64_t g_146a05cf0;
extern uint64_t g_146a05f00;

void sub_142cbc650(uint64_t a1, struct s_142cbc660_0 *a2);
void sub_142cbc660(struct s_142cbc660_0 *a1);
void sub_142cbc720(struct s_142cbc720_0 *a1);
struct class_14659e650 *sub_142cbc770(void);
struct s_141ab2390_0 *sub_142cbc780(void);
struct class_14659e650 *sub_142cbc7b0(void);
struct class_14659e650 *sub_142cbc7c0(void);
struct s_141580e50_0 *sub_142cbc7d0(void);
void sub_142cbc800(uint64_t a1, struct s_142cbc720_0 *a2);

#ifdef __cplusplus
}
#endif
