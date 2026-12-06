#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441cd3a0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[3140];
            uint32_t f0xc50_32;
            uint32_t f0xc54_32;
            uint8_t _pad_0xc58[4];
            uint8_t f0xc5c_8;
            uint8_t f0xc5d_8;
            uint8_t _pad_0xc5e[2];
            uint8_t f0xc60_8;
            uint8_t _pad_0xc61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3168];
            uint32_t f0xc60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441cd3a0_32) == 3172, "");

extern uint8_t g_146cb4720[];
extern uint8_t g_1499ffa8d;
extern uint8_t g_149a2ef04[];
extern uint8_t g_149a2ef08[];
extern uint8_t g_149a2ef0a[];
extern uint8_t g_149a2ef4a[];
extern uint8_t g_149a2f34a[];
extern uint8_t g_149a2f74a[];
extern uint8_t g_149a2fb50[];
extern uint8_t g_149a2fb54[];
extern uint8_t g_149a2fb58[];
extern uint8_t g_149a2fb59[];

int32_t sub_1441ccec0(void);
int32_t sub_1441ccf10(void);
uint64_t sub_1441ccf60(void);
uint64_t sub_1441ccf70(void *a1, void *a2, uint64_t a3, uint64_t a4);
int8_t sub_1441ccfb0(void *a1, uint64_t a2, void *a3);
int32_t sub_1441cd3a0(uint32_t a1);
void *sub_1441cd450(uint32_t a1);
void sub_1441cd4c0(uint32_t a1, void *a2, void *a3);
uint64_t sub_1441cd4d0(void *a1, uint32_t a2, void *a3);
int32_t sub_1441cd550(uint32_t a1);

#ifdef __cplusplus
}
#endif
