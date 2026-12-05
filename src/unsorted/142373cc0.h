#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142373cc0_37 s_140004430_0
#define s_142373cc0_36 s_140032520_39
#define s_142373cc0_41 s_140032520_39
#define s_142373cc0_46 s_140032520_39
#define s_142373cc0_50 s_140032520_39
#define s_142373cc0_0 s_140a27e50_0
#define s_142373cc0_48 s_142373b30_39
#define s_142373cc0_32 s_140001550_32
#define s_142373cc0_33 s_1401218b0_32
#define s_142373cc0_34 s_140003a10_33
#define s_142373cc0_35 s_1400313f0_36
#define s_142373cc0_38 s_140003a10_33
#define s_142373cc0_40 s_1401218b0_32
#define s_142373cc0_42 s_140003a10_33
#define s_142373cc0_43 s_140003a10_33
#define s_142373cc0_44 s_1401218b0_32
#define s_142373cc0_45 s_140003a10_33
#define s_142373cc0_47 s_140003a10_33
#define s_142373cc0_49 s_140003a10_33
#define s_142373cc0_51 s_140003a10_33
#define s_142373cc0_52 s_140003a10_33
#define s_142373cc0_53 s_140003a10_33
#define s_142373cc0_54 s_140003a10_33

struct s_142373cc0_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142373cc0_39) == 88, "");

struct s_140a27e50_0;

extern uint16_t g_14751f622;

void sub_142373cc0(struct s_142373cc0_0 *a1);

#ifdef __cplusplus
}
#endif
