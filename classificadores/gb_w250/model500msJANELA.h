
    typedef s64 int64_t;
    typedef s32 int32_t;
    typedef s16 int16_t;
    typedef s8 int8_t;

#define GB_ESCALA 1048576LL
#define GB_N_ARVORES 50
#define GB_INICIAL (0LL)

static inline int64_t gb_tree_0(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 131199LL) {
            if (f[3] <= 1674LL) {
                return 201085LL;
            } else {
                return 209715LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -119008LL;
            } else {
                return 209715LL;
            }
        }
    } else {
        if (f[1] <= 118LL) {
            return -209715LL;
        } else {
            if (f[2] <= 472LL) {
                return -209715LL;
            } else {
                return -209715LL;
            }
        }
    }
}

static inline int64_t gb_tree_1(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 130832LL) {
                return 190733LL;
            } else {
                return 222318LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -115292LL;
            } else {
                return 190708LL;
            }
        }
    } else {
        return -190708LL;
    }
}

static inline int64_t gb_tree_2(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[0] <= 231LL) {
                return 176763LL;
            } else {
                return 166775LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -108943LL;
            } else {
                return 176431LL;
            }
        }
    } else {
        if (f[3] <= 678LL) {
            return -176431LL;
        } else {
            return -176431LL;
        }
    }
}

static inline int64_t gb_tree_3(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 165372LL;
            } else {
                return 210280LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -106085LL;
            } else {
                return 165369LL;
            }
        }
    } else {
        return -165347LL;
    }
}

static inline int64_t gb_tree_4(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[1] <= 141978LL) {
                return 156457LL;
            } else {
                return 164884LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -96259LL;
            } else {
                return 156522LL;
            }
        }
    } else {
        if (f[3] <= 118LL) {
            return -156523LL;
        } else {
            if (f[1] <= 1257LL) {
                return -156523LL;
            } else {
                return -156523LL;
            }
        }
    }
}

static inline int64_t gb_tree_5(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 149369LL;
            } else {
                return 199418LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -94375LL;
            } else {
                return 149360LL;
            }
        }
    } else {
        if (f[2] <= 472LL) {
            return -149359LL;
        } else {
            if (f[3] <= 854LL) {
                return -149359LL;
            } else {
                return -149359LL;
            }
        }
    }
}

static inline int64_t gb_tree_6(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[1] <= 141978LL) {
                return 143364LL;
            } else {
                return 155107LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -86455LL;
            } else {
                return 143450LL;
            }
        }
    } else {
        return -143451LL;
    }
}

static inline int64_t gb_tree_7(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 138515LL;
            } else {
                return 189760LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -84986LL;
            } else {
                return 138503LL;
            }
        }
    } else {
        return -138516LL;
    }
}

static inline int64_t gb_tree_8(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[1] <= 141978LL) {
                return 134241LL;
            } else {
                return 148337LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -78622LL;
            } else {
                return 134351LL;
            }
        }
    } else {
        return -134351LL;
    }
}

static inline int64_t gb_tree_9(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 130792LL;
            } else {
                return 181222LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -77259LL;
            } else {
                return 130781LL;
            }
        }
    } else {
        return -130804LL;
    }
}

static inline int64_t gb_tree_10(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[1] <= 141978LL) {
                return 127624LL;
            } else {
                return 143417LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -72208LL;
            } else {
                return 127762LL;
            }
        }
    } else {
        return -127761LL;
    }
}

static inline int64_t gb_tree_11(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 125110LL;
            } else {
                return 173682LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -70781LL;
            } else {
                return 125106LL;
            }
        }
    } else {
        return -125134LL;
    }
}

static inline int64_t gb_tree_12(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[1] <= 141978LL) {
                return 122684LL;
            } else {
                return 139630LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -66856LL;
            } else {
                return 122854LL;
            }
        }
    } else {
        if (f[3] <= 112LL) {
            return -122853LL;
        } else {
            return -122853LL;
        }
    }
}

static inline int64_t gb_tree_13(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 120827LL;
            } else {
                return 167015LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -65282LL;
            } else {
                return 120833LL;
            }
        }
    } else {
        if (f[2] <= 978LL) {
            return -120863LL;
        } else {
            return -120863LL;
        }
    }
}

static inline int64_t gb_tree_14(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[1] <= 141978LL) {
                return 118913LL;
            } else {
                return 136507LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -62326LL;
            } else {
                return 119122LL;
            }
        }
    } else {
        if (f[1] <= 234LL) {
            return -119121LL;
        } else {
            return -119121LL;
        }
    }
}

static inline int64_t gb_tree_15(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 117538LL;
            } else {
                return 161109LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -60573LL;
            } else {
                return 117558LL;
            }
        }
    } else {
        return -117589LL;
    }
}

static inline int64_t gb_tree_16(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 131199LL) {
            if (f[1] <= 141978LL) {
                return 115975LL;
            } else {
                return 135227LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -56719LL;
            } else {
                return 116240LL;
            }
        }
    } else {
        if (f[3] <= 17LL) {
            return -116239LL;
        } else {
            if (f[1] <= 935LL) {
                return -116239LL;
            } else {
                return -116239LL;
            }
        }
    }
}

static inline int64_t gb_tree_17(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 115066LL;
            } else {
                return 155779LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -55036LL;
            } else {
                return 115014LL;
            }
        }
    } else {
        if (f[1] <= 213LL) {
            return -115044LL;
        } else {
            return -115044LL;
        }
    }
}

static inline int64_t gb_tree_18(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 107275LL;
            } else {
                return 184235LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -133608LL;
            } else {
                return 113959LL;
            }
        }
    } else {
        if (f[3] <= 1275LL) {
            return -113986LL;
        } else {
            return -113986LL;
        }
    }
}

static inline int64_t gb_tree_19(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 193LL) {
            if (f[1] <= 140684LL) {
                return 114248LL;
            } else {
                return 188801LL;
            }
        } else {
            if (f[0] <= 228LL) {
                return -137833LL;
            } else {
                return 92107LL;
            }
        }
    } else {
        return -113046LL;
    }
}

static inline int64_t gb_tree_20(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 112208LL;
            } else {
                return 140696LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -59998LL;
            } else {
                return 112335LL;
            }
        }
    } else {
        if (f[3] <= 1084LL) {
            return -112209LL;
        } else {
            return -112209LL;
        }
    }
}

static inline int64_t gb_tree_21(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 102886LL;
            } else {
                return 170237LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -131203LL;
            } else {
                return 111576LL;
            }
        }
    } else {
        return -111463LL;
    }
}

static inline int64_t gb_tree_22(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 134776LL) {
            if (f[1] <= 141978LL) {
                return 110464LL;
            } else {
                return 117091LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -60605LL;
            } else {
                return 110916LL;
            }
        }
    } else {
        if (f[1] <= 282LL) {
            return -110797LL;
        } else {
            return -110797LL;
        }
    }
}

static inline int64_t gb_tree_23(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 110325LL;
            } else {
                return 134957LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -56544LL;
            } else {
                return 110290LL;
            }
        }
    } else {
        if (f[1] <= 176LL) {
            return -110201LL;
        } else {
            return -110201LL;
        }
    }
}

static inline int64_t gb_tree_24(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 193LL) {
            if (f[1] <= 140684LL) {
                return 110722LL;
            } else {
                return 177895LL;
            }
        } else {
            if (f[0] <= 228LL) {
                return -133206LL;
            } else {
                return 82771LL;
            }
        }
    } else {
        return -109668LL;
    }
}

static inline int64_t gb_tree_25(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 98051LL;
            } else {
                return 158954LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -128249LL;
            } else {
                return 109377LL;
            }
        }
    } else {
        if (f[1] <= 917LL) {
            return -109190LL;
        } else {
            return -109190LL;
        }
    }
}

static inline int64_t gb_tree_26(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 108928LL;
            } else {
                return 126788LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -59349LL;
            } else {
                return 108929LL;
            }
        }
    } else {
        if (f[1] <= 1319LL) {
            return -108762LL;
        } else {
            if (f[2] <= 472LL) {
                return -108762LL;
            } else {
                return -108762LL;
            }
        }
    }
}

static inline int64_t gb_tree_27(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 131199LL) {
            if (f[1] <= 141978LL) {
                return 107789LL;
            } else {
                return 110680LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -60744LL;
            } else {
                return 108539LL;
            }
        }
    } else {
        if (f[3] <= 674LL) {
            return -108377LL;
        } else {
            if (f[1] <= 1846LL) {
                return -108377LL;
            } else {
                return -108377LL;
            }
        }
    }
}

static inline int64_t gb_tree_28(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 193LL) {
            if (f[1] <= 140684LL) {
                return 109062LL;
            } else {
                return 170617LL;
            }
        } else {
            if (f[0] <= 228LL) {
                return -130534LL;
            } else {
                return 75260LL;
            }
        }
    } else {
        if (f[1] <= 654LL) {
            return -108032LL;
        } else {
            return -108032LL;
        }
    }
}

static inline int64_t gb_tree_29(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 93427LL;
            } else {
                return 152239LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -125654LL;
            } else {
                return 107937LL;
            }
        }
    } else {
        if (f[3] <= 176LL) {
            return -107721LL;
        } else {
            return -107721LL;
        }
    }
}

static inline int64_t gb_tree_30(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 107621LL;
            } else {
                return 122075LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -62050LL;
            } else {
                return 107636LL;
            }
        }
    } else {
        if (f[2] <= 472LL) {
            return -107441LL;
        } else {
            return -107441LL;
        }
    }
}

static inline int64_t gb_tree_31(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 89609LL;
            } else {
                return 150100LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -122834LL;
            } else {
                return 107365LL;
            }
        }
    } else {
        if (f[3] <= 768LL) {
            return -107190LL;
        } else {
            return -107190LL;
        }
    }
}

static inline int64_t gb_tree_32(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 134776LL) {
            if (f[3] <= 142434LL) {
                return 106829LL;
            } else {
                return 118929LL;
            }
        } else {
            if (f[1] <= 143269LL) {
                return -129689LL;
            } else {
                return 60272LL;
            }
        }
    } else {
        if (f[3] <= 257LL) {
            return -106963LL;
        } else {
            return -106963LL;
        }
    }
}

static inline int64_t gb_tree_33(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 193LL) {
            if (f[1] <= 190437LL) {
                return 107994LL;
            } else {
                return 194938LL;
            }
        } else {
            if (f[0] <= 228LL) {
                return -128211LL;
            } else {
                return 65190LL;
            }
        }
    } else {
        if (f[1] <= 187LL) {
            return -106759LL;
        } else {
            return -106759LL;
        }
    }
}

static inline int64_t gb_tree_34(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 106753LL;
            } else {
                return 116408LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -65362LL;
            } else {
                return 106866LL;
            }
        }
    } else {
        if (f[2] <= 978LL) {
            return -106575LL;
        } else {
            return -106575LL;
        }
    }
}

static inline int64_t gb_tree_35(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 131199LL) {
            if (f[1] <= 141978LL) {
                return 105121LL;
            } else {
                return 95415LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -67302LL;
            } else {
                return 106677LL;
            }
        }
    } else {
        if (f[2] <= 472LL) {
            return -106409LL;
        } else {
            return -106409LL;
        }
    }
}

static inline int64_t gb_tree_36(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 84380LL;
            } else {
                return 144515LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -121690LL;
            } else {
                return 106496LL;
            }
        }
    } else {
        if (f[3] <= 4508LL) {
            return -106259LL;
        } else {
            return -106259LL;
        }
    }
}

static inline int64_t gb_tree_37(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 106288LL;
            } else {
                return 115028LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -62249LL;
            } else {
                return 106338LL;
            }
        }
    } else {
        return -106124LL;
    }
}

static inline int64_t gb_tree_38(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 193LL) {
            if (f[1] <= 190437LL) {
                return 107205LL;
            } else {
                return 190350LL;
            }
        } else {
            if (f[0] <= 228LL) {
                return -125229LL;
            } else {
                return 56087LL;
            }
        }
    } else {
        return -106002LL;
    }
}

static inline int64_t gb_tree_39(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 79965LL;
            } else {
                return 139064LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -120214LL;
            } else {
                return 106126LL;
            }
        }
    } else {
        return -105892LL;
    }
}

static inline int64_t gb_tree_40(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 105961LL;
            } else {
                return 112670LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -63012LL;
            } else {
                return 106004LL;
            }
        }
    } else {
        return -105793LL;
    }
}

static inline int64_t gb_tree_41(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 131199LL) {
            if (f[1] <= 141978LL) {
                return 103393LL;
            } else {
                return 86638LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -65413LL;
            } else {
                return 105896LL;
            }
        }
    } else {
        return -105703LL;
    }
}

static inline int64_t gb_tree_42(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 193LL) {
            if (f[1] <= 190437LL) {
                return 106733LL;
            } else {
                return 182288LL;
            }
        } else {
            if (f[0] <= 228LL) {
                return -123821LL;
            } else {
                return 48747LL;
            }
        }
    } else {
        return -105622LL;
    }
}

static inline int64_t gb_tree_43(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 74426LL;
            } else {
                return 135956LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -118812LL;
            } else {
                return 105752LL;
            }
        }
    } else {
        return -105549LL;
    }
}

static inline int64_t gb_tree_44(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 105639LL;
            } else {
                return 111330LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -63116LL;
            } else {
                return 105666LL;
            }
        }
    } else {
        return -105483LL;
    }
}

static inline int64_t gb_tree_45(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 193LL) {
            if (f[1] <= 190437LL) {
                return 106394LL;
            } else {
                return 169259LL;
            }
        } else {
            if (f[0] <= 228LL) {
                return -122532LL;
            } else {
                return 43529LL;
            }
        }
    } else {
        if (f[1] <= 176LL) {
            return -105423LL;
        } else {
            return -105423LL;
        }
    }
}

static inline int64_t gb_tree_46(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[0] <= 231LL) {
            if (f[1] <= 143269LL) {
                return 69598LL;
            } else {
                return 131486LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -117603LL;
            } else {
                return 105559LL;
            }
        }
    } else {
        return -105369LL;
    }
}

static inline int64_t gb_tree_47(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[1] <= 131199LL) {
            if (f[3] <= 139142LL) {
                return 105473LL;
            } else {
                return 109954LL;
            }
        } else {
            if (f[1] <= 87474838LL) {
                return -63226LL;
            } else {
                return 105492LL;
            }
        }
    } else {
        return -105320LL;
    }
}

static inline int64_t gb_tree_48(const int64_t *f) {
    if (f[0] <= 915LL) {
        if (f[3] <= 131199LL) {
            if (f[1] <= 141978LL) {
                return 101146LL;
            } else {
                return 75792LL;
            }
        } else {
            if (f[3] <= 87474838LL) {
                return -65339LL;
            } else {
                return 105432LL;
            }
        }
    } else {
        return -105276LL;
    }
}

static inline int64_t gb_tree_49(const int64_t *f) {
    if (f[0] <= 231LL) {
        if (f[1] <= 143269LL) {
            if (f[1] <= 134776LL) {
                return 104855LL;
            } else {
                return -121239LL;
            }
        } else {
            if (f[3] <= 154754LL) {
                return 112569LL;
            } else {
                return 179969LL;
            }
        }
    } else {
        if (f[1] <= 94381782LL) {
            if (f[0] <= 707LL) {
                return -116414LL;
            } else {
                return -105236LL;
            }
        } else {
            if (f[3] <= 85166912LL) {
                return 105357LL;
            } else {
                return 105377LL;
            }
        }
    }
}

// árvores 0 a 16 (tail call 1)
static inline int64_t gb_parte1(const int64_t *f) {
    return gb_tree_0(f) + gb_tree_1(f) + gb_tree_2(f) + gb_tree_3(f) + gb_tree_4(f) + gb_tree_5(f) + gb_tree_6(f) + gb_tree_7(f) + gb_tree_8(f) + gb_tree_9(f) + gb_tree_10(f) + gb_tree_11(f) + gb_tree_12(f) + gb_tree_13(f) + gb_tree_14(f) + gb_tree_15(f) + gb_tree_16(f);
}

// árvores 17 a 33 (tail call 2)
static inline int64_t gb_parte2(const int64_t *f) {
    return gb_tree_17(f) + gb_tree_18(f) + gb_tree_19(f) + gb_tree_20(f) + gb_tree_21(f) + gb_tree_22(f) + gb_tree_23(f) + gb_tree_24(f) + gb_tree_25(f) + gb_tree_26(f) + gb_tree_27(f) + gb_tree_28(f) + gb_tree_29(f) + gb_tree_30(f) + gb_tree_31(f) + gb_tree_32(f) + gb_tree_33(f);
}

// árvores 34 a 49 (tail call 3)
static inline int64_t gb_parte3(const int64_t *f) {
    return gb_tree_34(f) + gb_tree_35(f) + gb_tree_36(f) + gb_tree_37(f) + gb_tree_38(f) + gb_tree_39(f) + gb_tree_40(f) + gb_tree_41(f) + gb_tree_42(f) + gb_tree_43(f) + gb_tree_44(f) + gb_tree_45(f) + gb_tree_46(f) + gb_tree_47(f) + gb_tree_48(f) + gb_tree_49(f);
}
