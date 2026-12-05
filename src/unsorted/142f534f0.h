#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f53680_1 s_1400016d0_33
#define s_142f534f0_0 s_140067900_33
#define s_142f534f0_32 s_140001440_34
#define s_142f534f0_33 s_140f4c150_32
#define s_142f53680_32 s_140050480_35
#define s_142f53680_33 s_140057c80_38

struct s_142f53680_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[44148];
    uint32_t f0xacac_32;
    uint32_t f0xacb0_32;
    uint32_t f0xacb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f53680_0) == 44216, "");

struct s_140067900_33;
struct s_142f53680_0;
struct s_1400016d0_33;

extern uint32_t g_149e44828;
extern uint32_t g_149e4482c;
extern uint32_t g_149e44830;
extern uint8_t g_149e44834;

int32_t sub_142f534f0(struct s_142f534f0_0 *a1, void *a2, void *a3);
uint64_t sub_142f53680(struct s_142f53680_0 *a1, struct s_142f53680_1 *a2);

#ifdef __cplusplus
}
#endif
