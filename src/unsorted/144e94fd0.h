#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e95180_32 s_140034eb0_35

struct s_144e94fd0_0 {
    uint8_t _pad_0x0[1456];
    uint32_t f0x5b0_32;
    uint8_t _pad_0x5b4[68];
    uint16_t f0x5f8_16;
    uint16_t f0x5fa_16;
    uint8_t f0x5fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e94fd0_0) == 1533, "");
#define s_144e94fd0_32 class_1465f5050

struct class_1465f4d30;
struct class_1465f5050;
struct s_144e94fd0_0;

void sub_144e94fd0(struct s_144e94fd0_0 *a1);
int8_t class_1465f4d30__vf7(struct class_1465f4d30 *self);
uint32_t class_1465f5050__vf7(struct class_1465f5050 *self);
void sub_144e95270(void *a1);
int8_t sub_144e95290(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
