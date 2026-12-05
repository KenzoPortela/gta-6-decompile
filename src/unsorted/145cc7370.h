#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cc7370_1 s_1400016d0_33
#define s_145cc7370_2 s_1426e3a30_2
#define s_145cc7370_32 s_140001550_32
#define s_145cc7370_33 s_140001440_34
#define s_145cc7370_36 s_14050c850_32
#define s_145cc7370_37 s_140004330_32
#define s_145cc7370_39 s_1409073a0_32
#define s_145cc7370_40 s_140423560_37
#define s_145cc7370_42 s_140004330_32
#define s_145cc7370_43 s_140423560_37
#define s_145cc7370_44 s_140004330_32
#define s_145cc7370_45 s_140003340_34
#define s_145cc7370_46 s_140003340_34
#define s_145cc7370_47 s_140003a10_33
#define s_145cc7370_48 s_140003fc0_33
#define s_145cc7370_49 s_1403f3cd0_34

struct s_145cc7370_34 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
    uint8_t _pad_0x588[200];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc7370_34) == 1640, "");
struct s_145cc7370_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[196];
            uint32_t f0xc4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[197];
            uint8_t f0xc5_8;
            uint8_t f0xc6_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc7370_35) == 200, "");
struct s_145cc7370_38 {
    uint8_t _pad_0x0[3651];
    uint8_t f0xe43_8;
    uint8_t _pad_0xe44[3792];
    uint8_t f0x1d14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc7370_38) == 7445, "");
#define s_145cc7370_41 class_1463e5de0

struct class_146212630;
struct s_1400016d0_33;
struct s_1426e3a30_2;

extern uint32_t g_14a950380;


#ifdef __cplusplus
}
#endif
