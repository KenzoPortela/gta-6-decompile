#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145200150_0 s_140031a00_0
#define s_145200150_1 s_144e73830_1
#define s_145200150_33 s_140031a00_38
#define s_145200150_34 s_140031a00_38
#define s_145200150_35 s_1400b0050_34
#define s_145200150_37 s_1406366c0_34
#define s_145200150_38 s_140031a00_38
#define s_145200150_39 s_140031a00_37
#define s_145200150_40 s_140135120_38
#define s_145200540_1 s_140a39a50_33
#define s_144e73830_1 s_140001550_33

struct s_145200150_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145200150_32) == 144, "");
struct s_145200150_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145200150_36) == 56, "");

struct s_140031a00_0;
struct s_140001550_33;
struct s_140a39a50_33;

extern uint16_t g_14a92d5cc;
extern uint16_t g_14a92d5da;
extern uint16_t g_14a92d5f4;
extern uint16_t g_14a92d5fa;

void sub_145200150(struct s_145200150_0 *a1, struct s_145200150_1 *a2);
int8_t sub_145200540(uint64_t a1, struct s_145200540_1 *a2);

#ifdef __cplusplus
}
#endif
