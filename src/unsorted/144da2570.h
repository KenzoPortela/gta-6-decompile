#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da2570_0 s_1400f2190_0
#define s_144da2570_32 s_140213100_33
#define s_144da2600_32 s_14002e160_33
#define s_144da2640_32 s_140c11250_32

struct s_144da2570_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2570_1) == 24, "");

struct s_1400f2190_0;
struct s_144da2570_1;

extern const uint8_t g_1465a0f60[];

void sub_144da2570(struct s_144da2570_0 *a1, struct s_144da2570_1 *a2, uint32_t a3);
int8_t sub_144da25d0(uint8_t a1);
int8_t sub_144da2600(uint8_t a1, uint32_t a2);
void *sub_144da2620(uint8_t a1);
void sub_144da2640(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
