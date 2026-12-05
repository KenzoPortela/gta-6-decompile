#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145509f20_38 s_1412bd120_0
#define s_145509f20_34 s_145509f20_33
#define s_145509f20_35 s_145509f20_32
#define s_145509f20_36 s_145509f20_33
#define s_145509f20_37 s_145509f20_32

struct s_145509f20_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[12];
    uint16_t f0xcc_16;
    uint16_t f0xce_16;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145509f20_32) == 216, "");
struct s_145509f20_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145509f20_33) == 36, "");
struct s_145509f20_39 {
    uint8_t _pad_0x0[206];
    uint32_t f0xce_32;
    uint8_t _pad_0xd2[2];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[124];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145509f20_39) == 344, "");
struct s_145509f20_40 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[128];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145509f20_40) == 345, "");

extern uint8_t g_149589238[];
extern uint8_t g_14958924c[];
extern uint8_t g_149589250[];
extern uint8_t g_1495892d4[];
extern uint8_t g_1497df180[];

int32_t sub_145509f20(void);

#ifdef __cplusplus
}
#endif
