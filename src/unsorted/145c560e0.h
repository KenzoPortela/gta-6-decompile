#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c56150_32 s_140001550_32
#define s_145c56150_33 s_140118cb0_49
#define s_145c56150_34 s_140037f30_1
#define s_145c56150_36 s_143401d90_0
#define s_145c56150_40 s_140003a10_33
#define s_145c56150_41 s_140003a10_33
#define s_145c56150_42 s_140003a10_33
#define s_145c56150_43 s_140b5adc0_32
#define s_145c56150_44 s_140118cb0_49
#define s_145c56150_45 s_140b5adc0_32
#define s_145c56150_46 s_140118cb0_49
#define s_145c56150_47 s_140118cb0_49
#define s_145c56150_48 s_140118cb0_49
#define s_145c56150_49 s_140b5adc0_32
#define s_145c56150_50 s_140b5adc0_32
#define s_145c56150_51 s_140b5adc0_32
#define s_145c56150_52 s_140118cb0_49
#define s_145c56150_53 s_140118cb0_49
#define s_145c56150_54 s_140118cb0_49
#define s_145c56150_55 s_140b5adc0_32
#define s_145c56150_56 s_140b5adc0_32
#define s_145c56150_57 s_140b5adc0_32
#define s_145c56150_58 s_140b5adc0_32
#define s_145c56150_59 s_140b5adc0_32
#define s_145c56150_60 s_140118cb0_49
#define s_145c56150_61 s_140b5adc0_32
#define s_145c56150_62 s_140118cb0_49
#define s_145c56150_63 s_140b5adc0_32
#define s_145c56150_64 s_140b5adc0_32
#define s_145c56150_65 s_140003a10_33
#define s_145c56150_66 s_140003a10_33
#define s_145c56150_67 s_140003a10_33
#define s_145c56150_68 s_140003a10_33
#define s_145c56150_69 s_140003a10_33
#define s_145c56150_70 s_140003a10_33
#define s_145c56150_71 s_140003a10_33
#define s_145c56150_72 s_140b5adc0_32
#define s_145c56150_73 s_140b5adc0_32

struct s_145c56150_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint32_t f0x6_32;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c56150_35) == 12, "");
struct s_145c56150_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint32_t f0x12_32;
            uint16_t f0x16_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c56150_37) == 24, "");
struct s_145c56150_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint32_t f0x1e_32;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c56150_38) == 36, "");
struct s_145c56150_39 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint32_t f0x2a_32;
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c56150_39) == 48, "");

struct class_1463de070;

extern const uint8_t g_1463de070[];
extern uint64_t g_1485282c0;
extern uint64_t g_1485282c8;
extern uint64_t g_1485282d0;
extern uint64_t g_148528300;
extern uint64_t g_148528320;

void sub_145c56150(void);

#ifdef __cplusplus
}
#endif
