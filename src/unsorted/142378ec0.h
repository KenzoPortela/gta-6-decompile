#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142379000_0 s_1400016d0_33
#define s_142379000_1 s_1400016d0_33
#define s_142379090_0 s_1400016d0_33
#define s_142379090_1 s_1400016d0_33
#define s_142379290_1 s_1400016d0_33
#define s_142378ec0_32 s_140001440_34
#define s_142378f80_32 s_140001440_32
#define s_142378f80_33 s_140007210_32
#define s_142378f80_34 s_140001440_32
#define s_142379090_36 s_140955430_41
#define s_142379180_16 s_140050480_35
#define s_142379180_32 s_140050480_35
#define s_1423791b0_1 s_140c4e090_32
#define s_142379230_16 s_140057c80_38
#define s_142379230_32 s_140057c80_38
#define s_142379260_16 s_140040480_32
#define s_142379260_32 s_140040480_32
#define s_142377c00_0 s_1400016d0_33

struct s_142379090_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142379090_32) == 144, "");
struct s_142379090_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142379090_33) == 40, "");
struct s_142379090_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142379090_34) == 48, "");
struct s_142379090_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142379090_35) == 24, "");
struct s_142379290_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[68];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint64_t f0x4c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142379290_32) == 84, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140c4e090_32;
struct s_1400016d0_33;

int32_t sub_142378ec0(uint32_t a1, uint32_t a2, uint64_t a3);
int32_t sub_142378f80(uint32_t a1, uint32_t a2, uint64_t a3);
void sub_142379000(struct s_142379000_0 *a1, struct s_142379000_1 *a2);
void sub_142379090(struct s_142379090_0 *a1, struct s_142379090_1 *a2);
void sub_142379180(struct s_142377c00_0 *a1, void *a2);
void sub_1423791b0(struct s_142377c00_0 *a1, struct s_1423791b0_1 *a2, void *a3);
void sub_142379230(struct s_142377c00_0 *a1, void *a2);
void sub_142379260(struct s_142377c00_0 *a1, void *a2);
void sub_142379290(void *a1, struct s_142379290_1 *a2);

#ifdef __cplusplus
}
#endif
