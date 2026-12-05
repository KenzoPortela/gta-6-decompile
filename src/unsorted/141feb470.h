#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141feb470_33 s_140121f20_32
#define s_141feb470_35 s_14000b830_32
#define s_141feb470_37 s_140257b40_0
#define s_141feb470_38 s_140218690_34
#define s_141feb470_40 s_14000b830_32
#define s_141feb470_41 s_14000b830_32
#define s_141feb470_42 s_140218690_34
#define s_141feb470_43 s_140244da0_34
#define s_141feb470_44 s_140121f20_32

struct s_141feb470_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141feb470_32) == 120, "");
struct s_141feb470_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141feb470_34) == 96, "");
struct s_141feb470_36 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141feb470_36) == 112, "");
struct s_141feb470_39 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141feb470_39) == 112, "");

extern uint64_t g_149e25108;
extern uint64_t g_149e25110;
extern uint8_t g_149e25118[];
extern uint8_t g_149e25120[];
extern uint32_t g_149e25304;
extern uint32_t g_149e25308;
extern uint64_t g_149e25310;
extern uint64_t g_149e25330;
extern uint8_t g_149e25650[];
extern uint8_t g_149e25658;

void sub_141feb470(void);

#ifdef __cplusplus
}
#endif
