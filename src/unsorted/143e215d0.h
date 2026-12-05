#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e215d0_32 s_140001550_32
#define s_143e215d0_34 s_140003a10_33
#define s_143e215d0_35 s_140644920_35
#define s_143e215d0_36 s_140003a10_33
#define s_143e215d0_37 s_140003a10_33

struct s_143e215d0_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e215d0_33) == 5240, "");
struct s_143e21b90_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[120];
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e21b90_2) == 156, "");

struct class_146551200;
struct s_143e21b90_2;

extern uint64_t g_1498c48d0;
extern uint8_t g_1498c48d8[];
extern uint64_t g_1498c48f0;
extern uint64_t g_1498c4ec8;
extern uint64_t g_1498c4ed0;
extern uint64_t g_1498c4ed8;
extern uint64_t g_1498c4ee0;
extern uint64_t g_14abc4018;
extern uint16_t g_14abc4056;
extern uint16_t g_14abc4058;
extern uint64_t g_14abc4810;
extern uint16_t g_14abc484e;
extern uint16_t g_14abc4850;
extern uint64_t g_14abc4de8;
extern uint16_t g_14abc4e26;
extern uint16_t g_14abc4e28;
extern uint64_t g_14abc4f80;
extern uint16_t g_14abc4fbe;
extern uint16_t g_14abc4fc0;

void sub_143e215d0(void);
uint64_t sub_143e21ac0(void *a1);
uint64_t sub_143e21b10(void *a1);
int32_t sub_143e21b90(uint32_t a1, struct class_146551200 *a2, struct s_143e21b90_2 *a3);
void sub_143e21d30(void);

#ifdef __cplusplus
}
#endif
